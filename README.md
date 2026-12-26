# tic-tac-toe

Two-player tic-tac-toe for the terminal, written in C++.

**Created:** April 2026 or earlier  
**Last changed:** April 2026 or earlier

## About

Two players take turns on one keyboard, picking squares 1 to 9. The game detects wins and draws.

## Tools and libraries

- G++
- C++ standard library only

## Building

```
g++ main.cpp -o main
```

## Usage

```
$ ./main
- | - | -
- | - | -
- | - | -
(O | 1-9) Choose:
```

## To do

- A computer opponent.
- Check the input.

## Known bugs

- Picking a taken square loses your turn.
- Numbers outside 1 to 9 read outside the grid.
- Typing letters isn't handled.

## License

MIT, see [LICENSE](LICENSE).
