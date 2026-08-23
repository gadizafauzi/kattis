import sys
from collections import deque

input = sys.stdin.readline

R, C = map(int, input().split())
grid = [input().strip() for _ in range(R)]

component = [[-1] * C for _ in range(R)]

directions = [
    (-1, 0),
    (1, 0),
    (0, -1),
    (0, 1)
]

component_id = 0

for r in range(R):
    for c in range(C):

        if component[r][c] != -1:
            continue

        value = grid[r][c]

        queue = deque()
        queue.append((r, c))

        component[r][c] = component_id

        while queue:
            x, y = queue.popleft()

            for dx, dy in directions:
                nx = x + dx
                ny = y + dy

                if 0 <= nx < R and 0 <= ny < C:
                    if component[nx][ny] == -1:
                        if grid[nx][ny] == value:
                            component[nx][ny] = component_id
                            queue.append((nx, ny))

        component_id += 1

Q = int(input())

for _ in range(Q):
    r1, c1, r2, c2 = map(int, input().split())

    r1 -= 1
    c1 -= 1
    r2 -= 1
    c2 -= 1

    if component[r1][c1] == component[r2][c2]:

        if grid[r1][c1] == '0':
            print("binary")
        else:
            print("decimal")

    else:
        print("neither")