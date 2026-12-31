/* compiler: 1.2/base -pragma "avoid_byte strb" */
typedef struct {
    int a, b, c, d;
} A4;
typedef struct {
    int a, b, c;
} A3;
typedef struct {
    A4 p0;
    A3 p1;
    A4 q0;
    A3 q1;
} S;

void func_0200717c(int a, S *s) {
    if (a != 0) {
        return;
    }
    s->q0 = s->p0;
    s->q1 = s->p1;
}
