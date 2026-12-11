#include <cstdio>
#include <cstring>

char S[1000001], P[1000001];

int main() {
    scanf("%s %s", S, P);
    printf("%d\n", strstr(S, P) != nullptr);
}