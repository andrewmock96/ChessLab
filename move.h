/***********************************************************************
 * Header File:
 *    MOVE 
 * Author:
 *    Your Name Here
 * Summary:
 *    Everything we need to know about a single chess move
 ************************************************************************/

#pragma once

#include <string>
#include "position.h"  // Every move has two Positions as attributes
#include "pieceType.h" // A piece type


/***************************************************
 * MOVE
 * One move across the board
 ***************************************************/
class Move
{
public:
   enum MoveType { MOVE, ENPASSANT, CASTLE_KING, CASTLE_QUEEN, MOVE_ERROR };

   friend class TestMove;
   friend class TestBoard;
   friend class TestKnight;
   friend class TestBishop;
   friend class TestRook;
   friend class TestQueen;
   friend class TestKing;
   friend class TestPawn;

   // constructor
   Move() { }
   Move(const Move & rhs) { }
   Move(const char * s, bool isW = true)  { }

   // getters
   string getText()             const;
   const Position & getDes()    const { return source;  }
   const Position & getSrc()    const { return source;  }
   PieceType getPromotion()     const { return SPACE;   }
   PieceType getCapture()       const { return SPACE;   }
   bool getEnPassant()          const { return true; }
   bool getCastleK()            const { return true; }
   bool getCastleQ()            const { return true; }
   bool getWhiteMove()          const { return true; }
   Move::MoveType getMoveType() const { return MOVE_ERROR;  }
   bool operator == (const Move & rhs)   const { return true; }
   bool operator == (const string & rhs) const { return true; }
   bool operator != (const string & rhs) const { return true; }
   bool operator != (const Move & rhs)   const { return true; }
   bool operator <  (const Move & rhs)   const { return true; }

   // setters
   void update()                     {  }
   void setCapture(PieceType pt)     {  }
   void setWhiteMove(bool f)         {  }
   void setSrc(const Position & src) {  }
   void setDes(const Position & des) {  }
   void setEnPassant()               {  }
   void setPromote(PieceType pt)     {  }
   void setCastle(bool isKing)       {  }
 
   // for file I/O though only file input is currently implemented
   friend ostream & operator << (ostream & out, Move & rhs);
   friend istream & operator >> (istream & in,  Move & rhs);

   const Move & operator = (const Move & rhs) { return *this; }
   const Move & operator = (const string & s) { return *this; }
   const Move & operator = (const char *s)    { return *this; }


private:

   void read(const std::string & s);
   char letterFromPieceType(PieceType pt) const;
   PieceType pieceTypeFromLetter(char letter) const;

   Position  source;    // where the move originated from
   Position  dest;      // where the move finished
   PieceType promote;   // piece to be promoted to
   PieceType capture;   // did a capture happen this move?
   MoveType  moveType;  // what type of move is this?
   bool      isWhite;   // whose turn is it anyway?
   string    text;      // what is the textual version of the move?
};


