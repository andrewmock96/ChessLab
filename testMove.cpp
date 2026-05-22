/***********************************************************************
 * Header File:
 *    TEST MOVE 
 * Author:
 *    Br. Helfrich
 * Summary:
 *    test the Move class
 ************************************************************************/


#include "testMove.h"
#include "move.h"
#include <cassert>

 /*************************************
  * Constructor : default
  * Input: 
  * Output: source=INVALID
  *         dest  =INVALID
  **************************************/
void TestMove::constructor_default() 
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * CONSTRUCTOR : standard string move
  * Input:  e5e6
  * Output: source=4,4
  *         dest  =4,5
  *         type  =MOVE
  **************************************/
void TestMove::constructString_simple()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN


 /*************************************
  * READ simple move 
  * Input:  e5d6
  * Output: source=4,4
  *         dest  =4,5
  *         type  =MOVE
  **************************************/
void TestMove::read_simple()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * READ capture move 
  * Input:  e5d6r
  * Output: source=4,4
  *         dest  =3,5
  *         type  =MOVE
  *         capture=ROOK
  **************************************/
void TestMove::read_capture()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * READ enpassant move 
  * Input:  e5f6E
  * Output: source=4,4
  *         dest  =5,5
  *         type  =ENPASSANT
  **************************************/
void TestMove::read_enpassant()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * READ king side castle
  * Input:  e1g1c
  * Output: source=4,0
  *         dest  =6,0
  *         type  =CASTLE_KING
  **************************************/
void TestMove::read_castleKing()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * READ queen side castle
  * Input:  e1c1C
  * Output: source=4,0
  *         dest  =2,0
  *         type  =CASTLE_QUEEN
  **************************************/
void TestMove::read_castleQueen()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * ASSIGN simple move
  * Input:  e5e6
  * Output: source=4,4
  *         dest  =4,5
  *         type  =MOVE
  **************************************/
void TestMove::assign_simple()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * ASSIGN capture move
  * Input:  e5d6r
  * Output: source=4,4
  *         dest  =3,5
  *         type  =MOVE
  *         capture=ROOK
  **************************************/
void TestMove::assign_capture()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * ASSIGN enpassant move
  * Input:  e5f6E
  * Output: source=4,4
  *         dest  =5,5
  *         type  =ENPASSANT
  **************************************/
void TestMove::assign_enpassant()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * ASSIGN king side castle
  * Input:  e1g1c
  * Output: source=4,0
  *         dest  =6,0
  *         type  =CASTLE_KING
  **************************************/
void TestMove::assign_castleKing()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * ASSIGN queen side castle
  * Input:  e1c1C
  * Output: source=4,0
  *         dest  =2,0
  *         type  =CASTLE_QUEEN
  **************************************/
void TestMove::assign_castleQueen()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * GET TEXT simple move
  * Input : source=4,4
  *         dest  =4,5
  *         type  =MOVE
  * Output:  e5e6
  **************************************/
void TestMove::getText_simple()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * GET TEXT capture
  * Input : source=4,4
  *         dest  =4,5
  *         type  =MOVE
  *         capture=ROOK
  * Output:  e5e6r
  **************************************/
void TestMove::getText_capture()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * GET TEXT en passant
  * Input : source=4,4
  *         dest  =5,5
  *         type  =ENPASSANT
  *         capture=PAWN
  * Output:  e5f6E
  **************************************/
void TestMove::getText_enpassant()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * GET TEXT king side castle
  * Input : source=4,0
  *         dest  =6,0
  *         type  =CASTLE_KING
  * Output:  e1g1c
  **************************************/
void TestMove::getText_castleKing()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * GET TEXT queen side castle
  * Input : source=4,0
  *         dest  =2,0
  *         type  =CASTLE_QUEEN  
  * Output:  e1c1C
  **************************************/
void TestMove::getText_castleQueen()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN


 /*************************************
  * LETTER FROM PIECE TYPE space
  * Input :  SPACE
  * Output:  ' '
  **************************************/
void TestMove::letterFromPieceType_space()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * LETTER FROM PIECE TYPE pawn
  * Input : PAWN
  * Output:  'p'
  **************************************/
void TestMove::letterFromPieceType_pawn()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * LETTER FROM PIECE TYPE bishop
  * Input : BISHOP
  * Output:  'b'
  **************************************/
void TestMove::letterFromPieceType_bishop()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * LETTER FROM PIECE TYPE knight
  * Input : KNIGHT
  * Output:  'n'
  **************************************/
void TestMove::letterFromPieceType_knight()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * LETTER FROM PIECE TYPE rook
  * Input : ROOK
  * Output:  'r'
  **************************************/
void TestMove::letterFromPieceType_rook()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * LETTER FROM PIECE TYPE queen
  * Input : QUEEN
  * Output:  'q'
  **************************************/
void TestMove::letterFromPieceType_queen()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * LETTER FROM PIECE TYPE king
  * Input : KING
  * Output:  'k'
  **************************************/
void TestMove::letterFromPieceType_king()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN


 /*************************************
  * PIECE TYPE FROM LETTER pawn
  * Input : 'p'
  * Output:  PAWN
  **************************************/
void TestMove::pieceTypeFromLetter_pawn()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * PIECE TYPE FROM LETTER bishop
  * Input : 'b'
  * Output:  BISHOP
  **************************************/
void TestMove::pieceTypeFromLetter_bishop()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * PIECE TYPE FROM LETTER knight
  * Input : 'n'
  * Output:  KNIGHT
  **************************************/
void TestMove::pieceTypeFromLetter_knight()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * PIECE TYPE FROM LETTER rook
  * Input : 'r'
  * Output:  ROOK
  **************************************/
void TestMove::pieceTypeFromLetter_rook()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * PIECE TYPE FROM LETTER queen
  * Input : 'q'
  * Output:  QUEEN
  **************************************/
void TestMove::pieceTypeFromLetter_queen()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * PIECE TYPE FROM LETTER king
  * Input : 'k'
  * Output:  KING
  **************************************/
void TestMove::pieceTypeFromLetter_king() 
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN


 /*************************************
  * EQUAL - NOT
  * Input : b2b4 == b2b5
  * Output: false
  **************************************/
void TestMove::equal_not()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * EQUAL - EQUALS
  * Input : b2b4 == b2b4
  * Output: false
  **************************************/
void TestMove::equal_equals()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN


 /*************************************
  * LESS THAN - LESS THAN
  * Input : b2b2 < b2b4
  * Output: false
  **************************************/
void TestMove::lessthan_lessthan()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN

 /*************************************
  * LESS THAN - EQUALS
  * Input : b2b4 < b2b4
  * Output: false
  **************************************/
void TestMove::lessthan_equals()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN


 /*************************************
  * LESS THAN - GREATAER THAN
  * Input : b2b4 < b2b2
  * Output: false
  **************************************/
void TestMove::lessthan_greaterthan()
{  // SETUP
   // EXERCISE
   // VERIFY
   assertUnit(NOT_YET_IMPLEMENTED);
}  // TEARDOWN
