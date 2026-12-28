/* compiler: 1.2/base */
typedef signed int s32;
typedef unsigned int u32;
typedef volatile unsigned int vu32;
extern s32 func_02080c28(void);
extern void func_02080c3c(s32);
void func_01ffdc44(s32 idx, s32 v0, s32 v1, s32 v2) {
    s32 r;
    vu32 *p;
    r    = func_02080c28();
    p    = (vu32 *) (0x40000b0 + idx * 12);
    p[0] = v0;
    p[1] = v1;
    p[2] = v2;
    func_02080c3c(r);
}
