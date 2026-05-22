/***********************************************************************
 * Source File:
 *    MOVE 
 * Author:
 *    Your Name Here
 * Summary:
 *    Everything we need to know about a single chess move
 ************************************************************************/

#include "move.h"
#include "pieceType.h"
#include <cassert>
#include <iostream>
#include <sstream>

using namespace std;


/***********************************************
 * MOVE : LETTER FROM PIECE TYPE
 *        Get the Smith notation letter for a piece from
 *        the Piece Type
 *********************************************/
char Move::letterFromPieceType(PieceType pt) const
{
   return ' ';
}

/***********************************************
 * MOVE : PIECE TYPE FROM LETTER
 *        Get the Piece Type for a piece from
 *        the Smith notation letter
 *********************************************/
PieceType Move::pieceTypeFromLetter(char letter) const
{
   return SPACE;
}


/***********************************************
 * MOVE : GET TEXT
 *        Generate the human-readable text
 *********************************************/
string Move::getText() const
{
   return string("ERROR");
}


/**********************************************
 * MOVE : READ
 * Parse the input text into its components.
 * We will not validate until later...
 **********************************************/
void Move::read(const string & s)
{
}


/******************************************
 * MOVE INSERTION OPERATOR
 *       Aint nothing but a glorified getText call...
 ******************************************/
ostream & operator << (ostream & out, Move & rhs)
{
   return out;
}

/*************************************
 * MOVE EXTRACTION OPERATOR
 *      Just the assignment operator with a string
 *      on the right-hand-side
 **************************************/
istream & operator >> (istream & in,  Move & rhs)
{   
   return in;   
}

