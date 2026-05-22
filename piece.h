/***********************************************************************
 * Header File:
 *    PIECE 
 * Author:
 *    Your Name Here
 * Summary:
 *    The Piece base class and all the derived classes:
 *       SPACE, KING, QUEEN, ROOK, KNIGHT, BISHOP, PAWN
 ************************************************************************/

#pragma once

#include <set>         // For SET to return a set of possible moves
#include <list>        // For the move-type,list
#include <cassert>     // Because we are paranoid
#include "position.h"  // Because Position is a member variable
#include "move.h"      // Because we return a set of Move
#include "pieceType.h" // A piece type
using std::set;

// forward declaration because one of the Piece methods takes a Board
// as a parameter, and the Board has an array of Pieces
class ogstream;
class Board;

/***************************************************
 * PIECE
 * The abstract piece type
 ***************************************************/
class Piece
{
public:
   friend class TestPiece;
   friend class TestKing;
   friend class TestQueen;
   friend class TestRook;
   friend class TestBishop;
   friend class TestKnight;
   friend class TestPawn;
   friend class TestBoard;
   
   // constructors and stuff
   Piece(const Position& pos, bool isWhite = true) {}
   Piece(int c, int r, bool isWhite = true) {}
   Piece(const Piece& piece) {}
   virtual ~Piece() {}
   virtual const Piece& operator = (const Piece& rhs);

   // getters
   virtual bool operator == (PieceType pt) const { return true;       }
   virtual bool operator != (PieceType pt) const { return true;       }
   virtual bool isWhite()                  const { return true;       }
   virtual bool isMoved()                  const { return true;       }
   virtual int  getNMoves()                const { return 999;        }
   virtual void decrementNMoves()                {                    }
   virtual const Position & getPosition()  const { return Position(); }
   virtual bool justMoved(int currentMove) const { return true;       }

   // setter
   virtual void setLastMove(int currentMove) {  }

   // overwritten by the various pieces
   virtual PieceType getType()                                    const = 0;
   virtual void display(ogstream * pgout)                         const = 0;
   void getMoves(set <Move> & moves, const Board & board)         const;

protected:
 
   int  nMoves;                    // how many times have you moved?
   bool fWhite;                    // which team are you on?
   Position position;              // current position of this piece
   int  lastMove;                  // last time this piece moved
};


// Everything below here are for doubles, which we will read about in Chapter 3.4


/***************************************************
 * PIECE DERIVED
 * A simple derived class so we can test Piece. This is a Space
 ***************************************************/
class PieceDerived : public Piece
{
public:
   PieceDerived(int c, int r, bool isWhite) : Piece(c, r, isWhite)       { }
   ~PieceDerived()                                                       { }
   PieceType getType()            const     { return SPACE;                }
   void display(ogstream* pgout)  const     { assert(false);               }
};



/***************************************************
 * PIECE DUMMY
 * The dummy double! - Everything returns FALSE
 ***************************************************/
class PieceDummy : public Piece
{
public:

   // constructors and stuff
   PieceDummy()                                          : Piece(0, 0, true   ) {}
   PieceDummy(int c, int r, bool isWhite = true)         : Piece(c, r, isWhite) {}
   PieceDummy(const Piece & piece)                       : Piece(0, 0, true   ) {}
   ~PieceDummy()                                                                {}
   const Piece& operator = (const Piece& rhs)
   {
      assert(false);
      return *this;
   }
   const Piece& operator = (const Position& rhs)
   {
      assert(false);
      return *this;
   }

   // getters
   bool operator == (char letter)  const { assert(false); return true;  }
   bool operator != (char letter)  const { assert(false); return true;  }
   bool isWhite()                  const { assert(false); return true;  }
   bool isMoved()                  const { assert(false); return true;  }
   int  getNMoves()                const { assert(false); return 0;     }
   void decrementNMoves()                { assert(false);               }
   const Position & getPosition()  const { assert(false); return position; }
   bool justMoved(int currentMove) const { assert(false); return true;  }

   // setter
   void setLastMove(int currentMove)     { assert(false);               }

   // overwritten by the various pieces
   PieceType getType()             const { assert(false); return SPACE; }
   void display(ogstream * pgout)  const { assert(false);               }
};

/***************************************************
 * PIECE SPY
 * A piece that is only counted.
 **************************************************/
class PieceSpy : public PieceDummy
{
public:
   PieceSpy(int c, int r, bool f = true, PieceType pt = SPACE) 
      : PieceDummy(c, r, f), pt(pt)
   {
      numConstruct++;
   }
   PieceSpy(const PieceSpy& piece) : PieceDummy(piece), pt(SPACE)
   {
      numCopy++;
   }
   ~PieceSpy()
   {
      numDelete++;
   }
   const PieceSpy& operator = (const PieceSpy& rhs)
   {
      numAssign++;
      return *this;
   }
   const Piece& operator = (const Position& rhs)
   {
      numMove++;
      nMoves++;                    // it moved one more time
      position = rhs;              // actually change the position
      return *this;                // return self
   }
   void setLastMove(int currentMove) { lastMove = currentMove; }
   const Position& getPosition()  const { return position; }
   PieceType getType()            const { return pt;       }
   bool isWhite()                 const { return fWhite;   }


   static int numConstruct;
   static int numCopy;
   static int numDelete;
   static int numAssign;
   static int numMove;

   static void reset()
   {
      numConstruct = numCopy = numDelete = numAssign = numMove = 0;
   }
private:
   PieceType pt;
};


/***************************************************
 * WHITE PIECE
 * Generic piece whose only allowable property is the color
 **************************************************/
class White : public PieceDummy
{
   PieceType pt;
public:
   White() : PieceDummy(), pt(ROOK) {}
   White(PieceType pt) : PieceDummy(), pt(pt) {}
   bool isWhite() const { return true; }
   PieceType getType() const { return pt; }
};

class Black : public PieceDummy
{
   PieceType pt;
public:
   Black() : PieceDummy(), pt(ROOK) {}
   Black(PieceType pt) : PieceDummy(), pt(pt) {}
   bool isWhite() const { return false; }
   PieceType getType() const { return pt; }
};





/***************************************************
 * FACTORY
 * Create a piece
 ***************************************************/
Piece * factory(PieceType pt, int c, int r, bool isWhite = true);
