/***********************************************************************
 * Source File:
 *    BOARD 
 * Author:
 *    Your Name Here
 * Summary:
 *    A collection of pieces and a small amount of game state
 ************************************************************************/

#include "board.h"
#include "uiDraw.h"
#include "position.h"
#include "piece.h"
#include "pieceSpace.h"
#include "piecePawn.h"
#include "pieceKnight.h"
#include "pieceBishop.h"
#include "pieceRook.h"
#include "pieceQueen.h"
#include "pieceKing.h"
#include <cassert>
using namespace std;


/***********************************************
 * BOARD : RESET
 *         Just fill the board with the known pieces
 ***********************************************/
void Board::reset(bool fFree)
{
}


// we really REALLY need to delete this.
class NoPiece : public Piece 
{
public:
   NoPiece() : Piece(0, 0) {}
   PieceType getType()           const { return BISHOP; }
   void display(ogstream * pgout) const {}
} noPiece;

/***********************************************
* BOARD : GET
*         Get a piece from a given position.
***********************************************/
const Piece& Board::operator [] (const Position& pos) const
{
   return noPiece;
}
Piece& Board::operator [] (const Position& pos)
{
   return noPiece;
}


 /***********************************************
 * BOARD : DISPLAY
 *         Display the board
 ***********************************************/
void Board::display(const Position & posHover, const Position & posSelect) const
{

}



/************************************************
 * BOARD : FREE
 *         Free up all the allocated memory
 ************************************************/
void Board::free()
{
}



/**********************************************
 * BOARD : MOVE
 *         Execute a move according to the contained instructions
 *   INPUT move The instructions of the move
 *********************************************/
void Board::move(const Move & move)
{  

}



/**********************************************
 * BOARD EMPTY
 * The game board that is completely empty.
 * It does not even have spaces though each non-filled
 * spot will report it has a space. This is for unit testing
 *********************************************/
BoardEmpty::BoardEmpty() : BoardDummy(), pSpace(nullptr), moveNumber(0)
{
   pSpace = new NoPiece; //make this a space
}
BoardEmpty::~BoardEmpty() 
{
   delete pSpace;
}