import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    t = int(input_data[0])
    idx = 1
    out = []
    
    for _ in range(t):
        m = int(input_data[idx])
        idx += 1
        p = list(map(int, input_data[idx:idx + m]))
        idx += m
        
        ops = 0
        length = 1
        
        while length < m:
            for l in range(0, m, 2 * length):
                mid = l + length
                if p[l] > p[mid]:
                    ops += 1
                    p[l:mid], p[mid:mid + length] = p[mid:mid + length], p[l:mid]
            length *= 2
            
        if all(p[i] == i + 1 for i in range(m)):
            out.append(str(ops))
        else:
            out.append("-1")
            
    sys.stdout.write("\n".join(out) + "\n")

if __name__ == "__main__":
    solve()