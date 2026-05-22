/***********************************************************************
 * Header File:
 *    BOARD 
 * Author:
 *    Your Name Here
 * Summary:
 *    A collection of pieces and a small amount of game state
 ************************************************************************/

#pragma once

#include <stack>
#include <cassert>
#include "position.h"  // Because the [] operator takes a Position
#include "move.h"      // Because we return a set of Move
#include "uiDraw.h"    // For OGSTREAM

class Position;
class Piece;

#include <vector>
#include <fstream>

/***************************************************
 * BOARD
 * The game board
 **************************************************/
class Board
{
public:
   friend class TestPawn;
   friend class TestKnight;
   friend class TestBishop;
   friend class TestRook;
   friend class TestQueen;
   friend class TestKing;
   friend class TestBoard;

   // create and destroy the board
   Board(ogstream* pgout = nullptr, bool noreset = false) { board[0][0] = nullptr; }

   void save(const char * fileName) const {}

   virtual ~Board()   {    }

   // getters
   virtual int  getCurrentMove() const { return -1;  }
   virtual bool whiteTurn()      const { return true;  }
   virtual void display(const Position& posHover, const Position& posSelect) const;
   virtual const Piece& operator [] (const Position& pos) const;

   // setters
   virtual void free();
   virtual void reset(bool fFree = true);
   virtual void move(const Move & move);
   virtual Piece& operator [] (const Position& pos);

protected:
   Piece * board[8][8];    // the board of chess pieces
   int numMoves;

   ogstream* pgout;
};


/***************************************************
 * BOARD DUMMY BOARD
 * A board double that does nothing but assert
 **************************************************/
class BoardDummy : public Board
{
public:
   BoardDummy() : Board()                                 {                }
   ~BoardDummy()                                          {                }

   void display(const Position& posHover,
                const Position& posSelect) const          { assert(false); }
   void reset(bool fFree = true)                          { assert(false); }
   void move       (const Move& move)                     { assert(false); }
   void undo()                                            { assert(false); }
   int  getCurrentMove() const                            { assert(false); return 0; }
   bool whiteTurn()      const                            { assert(false); return false; }
   void free()                                            { assert(false); }
   Piece& operator [] (const Position& pos)
   { 
      assert(false); 
      throw true;
   }
   const Piece& operator [] (const Position& pos) const 
   { 
      assert(false); 
      throw true;
   }
};

/***************************************************
 * BOARD EMPTY
 * The game board that is completely empty.
 * It does not even have spaces though each non-filled
 * spot will report it has a space. This is for unit testing
 **************************************************/
class BoardEmpty : public BoardDummy
{
public:
   Piece * pSpace;
   int moveNumber;

   BoardEmpty();
   ~BoardEmpty();
   const Piece& operator [] (const Position& pos) const
   {
      assert(pos.isValid());
      if (board[pos.getCol()][pos.getRow()])
         return *(board[pos.getCol()][pos.getRow()]);
      else
         return *pSpace;
   }
   int  getCurrentMove() const { return moveNumber; }
};

