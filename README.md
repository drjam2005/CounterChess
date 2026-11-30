# CounterChess
<img src="images/PreviewScreenshot.png" height="200" alt="Logo">

### Game Description
The game is like the typical game of chess with black and white pieces that are composed of pawns, horses, bishops, rooks, kings and queens such that the goal is to checkmate the opponent such that the board that flips every turn during the game.

###  Game Mechanics
- The game follows the basic rules of traditional chess, where two players take turns moving their pieces around the board.

- Players take turns making moves, with the first move made by the black player, followed by the white player, and continuing alternately.

- Here's the twist! **The Board Switch Mechanic**. The main twist is that after every move, the chessboard switches its orientation to the perspective of the next player, basically switching sides.  And also has a random chance for certain pieces to switch its roles and such! Like your pawns can suddenly be rooks, or your queen can suddenly become a pawn! This creates a unique challenge, requiring players to adapt to the changing board view and moveset.

- Each chess piece follows its traditional movement rules, and players must protect their king while attempting to checkmate their opponent.  The game ends when one player successfully checksmate the opponent's king.

## Programming Side
### Networking side
- This project follows a client-server architecture in networking,
`src/client.c` and `src/server.c`.  Both utilize the sending of
**PACKETS**, present in `include/packets.h` with the necessary data.  Given
that `send(...)` and `recv(...)` may not return the expected size of data,
helpers `sendAll(...)` and `recvAll(...)` are present in
`src/helpers.c`

### Game side
- Utilizes a chess-engine written from scratch `src/chess/chess*`. Although
for now, some implementation may not be the best choices due to it's
brute-force creation :sob:, current version is not final and is still subject
to change and optimization and correctness

### Source layout
- `src/chess/`: chess rules and board logic.
- `src/`: client/server code, packets, socket helpers, rendering, and shared data structures.
- `src/plug/`: hot-reload code.
- `include/chess/`: chess board and piece headers.
- `include/plug/`: hot-reload interface.
- `include/`: remaining headers, including game state.

Run `make` for the hot-reload build or `make RELEASE=1` for the static build.
Build outputs stay in `build/`; object files mirror the source directories.
Run `./game.sh` to build the release version directly with GCC on machines without Make.
