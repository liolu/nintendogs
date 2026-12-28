extern int func_0209d178(int, int);
extern int data_02158fac[];
void func_0209dd4c(unsigned char *arg0) {
    unsigned int *p = (unsigned int *) data_02158fac;
    int idx;
    int v;

    if (p[9] == 0) {
        return;
    }
    idx = func_0209d178((int) arg0, 6);
    v   = 0;
    if (idx != -1) {
        v = p[10];
        if (v < 0) {
            v = -v;
        }
        *(int *) (arg0 + 0x28 + idx * 4) = v;
        *(unsigned short *) (arg0 + 0x26) |= 1 << idx;
    }
    if (v > 0x1E) {
        p[11]++;
        if (p[11] > 5) {
            p[9]  = 0;
            p[10] = 0;
            p[11] = 0;
        }
        return;
    }
    p[9]  = 0;
    p[10] = 0;
    p[11] = 0;
}
