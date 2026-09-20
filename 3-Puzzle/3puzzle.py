from collections import deque

# Membaca input
start = ""

for _ in range(2):
    start += input().strip()

target = "123-"

# BFS
queue = deque()
queue.append((start, 0))

visited = set()
visited.add(start)

# Kemungkinan perpindahan posisi kosong
moves = [
    [1, 2],
    [0, 3],
    [0, 3],
    [1, 2]
]

while queue:
    state, dist = queue.popleft()

    # Sudah selesai
    if state == target:
        print(dist)
        break

    # Cari posisi kosong
    empty_pos = state.index('-')

    # Coba semua gerakan
    for next_pos in moves[empty_pos]:
        state_list = list(state)

        # Tukar posisi kosong dengan tile
        state_list[empty_pos], state_list[next_pos] = \
            state_list[next_pos], state_list[empty_pos]

        next_state = ''.join(state_list)

        # Kalau belum pernah dikunjungi
        if next_state not in visited:
            visited.add(next_state)
            queue.append((next_state, dist + 1))