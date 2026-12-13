sero, garo = map(int, input().split())
paper = [list(map(int, input().split())) for _ in range(sero)]

maxx = float('-inf')
for i in range(sero):
    for j in range(3, garo):
        put = paper[i][j-3] + paper[i][j-2] + paper[i][j-1] + paper[i][j]
        if maxx < put: maxx = put

for i in range(3, sero):
    for j in range(garo):
        put = paper[i-3][j] + paper[i-2][j] + paper[i-1][j] + paper[i][j]
        if maxx < put: maxx = put

for i in range(1, sero):
    for j in range(1, garo):
        put = paper[i-1][j-1] + paper[i-1][j] + paper[i][j-1] + paper[i][j]
        if maxx < put: maxx = put

for i in range(1, sero):
    for j in range(2, garo):
        put = paper[i-1][j-2] + paper[i][j-2] + paper[i][j-1] + paper[i][j]
        if maxx < put: maxx = put

        put = paper[i][j-2] + paper[i][j-1] + paper[i][j] + paper[i-1][j]
        if maxx < put: maxx = put

        put = paper[i-1][j-2] + paper[i-1][j-1] + paper[i-1][j] + paper[i][j]
        if maxx < put: maxx = put

        put = paper[i-1][j-2] + paper[i-1][j-1] + paper[i-1][j] + paper[i][j-2]
        if maxx < put: maxx = put

        put = paper[i-1][j-1] + paper[i][j-2] + paper[i][j-1] + paper[i][j]
        if maxx < put: maxx = put

        put = paper[i][j-1] + paper[i-1][j-2] + paper[i-1][j-1] + paper[i-1][j]
        if maxx < put: maxx = put

        put = paper[i-1][j-1] + paper[i][j-2] + paper[i][j-1] + paper[i-1][j]
        if maxx < put: maxx = put

        put = paper[i-1][j-2] + paper[i-1][j-1] + paper[i][j-1] + paper[i][j]
        if maxx < put: maxx = put

for i in range(2, sero):
    for j in range(1, garo):
        put = paper[i-2][j] + paper[i-2][j-1] + paper[i-1][j-1] + paper[i][j-1]
        if maxx < put: maxx = put

        put = paper[i-2][j-1] + paper[i-2][j] + paper[i-1][j] + paper[i][j]
        if maxx < put: maxx = put

        put = paper[i-2][j-1] + paper[i-1][j-1] + paper[i-1][j] + paper[i][j-1]
        if maxx < put: maxx = put

        put = paper[i-2][j] + paper[i-1][j] + paper[i][j] + paper[i][j-1]
        if maxx < put: maxx = put

        put = paper[i-2][j-1] + paper[i-1][j-1] + paper[i][j-1] + paper[i][j]
        if maxx < put: maxx = put

        put = paper[i-2][j] + paper[i-1][j-1] + paper[i-1][j] + paper[i][j]
        if maxx < put: maxx = put

        put = paper[i-2][j-1] + paper[i-1][j-1] + paper[i-1][j] + paper[i][j]
        if maxx < put: maxx = put

        put = paper[i-2][j] + paper[i-1][j-1] + paper[i-1][j] + paper[i][j-1]
        if maxx < put: maxx = put
print(maxx)