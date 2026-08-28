board = []

for _ in range(4):
    board.append(list(map(int, input().split())))

move = int(input())


def merge(line):
    # Buang semua angka 0
    tiles = [x for x in line if x != 0]

    result = []
    i = 0

    while i < len(tiles):
        # Jika dua tile bersebelahan sama, gabungkan
        if i + 1 < len(tiles) and tiles[i] == tiles[i + 1]:
            result.append(tiles[i] * 2)
            i += 2
        else:
            result.append(tiles[i])
            i += 1

    # Tambahkan 0 sampai panjangnya 4
    while len(result) < 4:
        result.append(0)

    return result


if move == 0:  # LEFT
    for r in range(4):
        board[r] = merge(board[r])

elif move == 2:  # RIGHT
    for r in range(4):
        line = board[r][::-1]
        board[r] = merge(line)[::-1]

elif move == 1:  # UP
    for c in range(4):
        line = [board[r][c] for r in range(4)]
        result = merge(line)

        for r in range(4):
            board[r][c] = result[r]

elif move == 3:  # DOWN
    for c in range(4):
        line = [board[r][c] for r in range(3, -1, -1)]
        result = merge(line)

        for i, r in enumerate(range(3, -1, -1)):
            board[r][c] = result[i]


for row in board:
    print(*row)