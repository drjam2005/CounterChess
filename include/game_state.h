#pragma once
#ifndef _GAME_STATE_H
#define _GAME_STATE_H

// chess implementation
#include "chess/chess_board.h"
#include <sys/types.h>

#define MAX_PLAYERS 2

typedef struct GameState {
	// handle player IDs
	// reserve 0 for hehe po :3
	int playerIDtoFD[MAX_PLAYERS + 1];
	enum PIECE_COLOR playerIDtoColor[MAX_PLAYERS + 1];
	size_t currentPlayerCount;

	// chess game
	bool gameStarted;
	int currentPlayerIDTurn;
	enum PIECE_COLOR currentColorTurn;

	// time stuff
	float player1TimeLeft;
	float player2TimeLeft;

	// chessBoard
	struct ChessBoard currentChessBoard;
	bool isRotated;
	bool isCheckmate;
	bool isStalemate;
	bool isDraw;
	bool noTime;
	enum PIECE_COLOR checkedColor;
	int noTimeID;
	enum PIECE_COLOR stalematedColor;
} GameState;

#endif // _GAME_STATE_H
