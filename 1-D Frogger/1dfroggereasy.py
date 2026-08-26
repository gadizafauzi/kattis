n, start, magic = map(int, input().split())
board =  [0] + list(map(int, input().split()))

visited = [False] * (n + 1)

pos = start
hops = 0

while True:
    
    # ketemu angkaa magic
    if board[pos] == magic:
        print("magic")
        print(hops)
        break
    
    # posisi sudah pernah di kunjungii
    if visited[pos]:
        print("cycle")
        print(hops)
        break
    
    visited[pos] = True
    
    # lompat
    pos += board[pos]
    hops += 1
    
    # keluar papan
    if pos < 1:
        print("left")
        print(hops)
        break
    
    if pos > n:
        print("right")
        print(hops)
        break
    