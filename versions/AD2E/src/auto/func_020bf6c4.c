/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d5abc from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d5abc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_02155678;
extern u16 data_0215566c;
extern s32 data_0215567c;
extern void func_020bf820(void);
extern void func_020bf888(void);
extern void func_020bf854(void);
extern s32 func_02063f4c(s32 a, u32 b, s32 c, u32 d);
extern s32 func_02064cb8(u32 a, u32 b, s32 c, u32 d);
extern s32 func_02064b80(u32 a, u32 b, s32 c, u32 d);
extern s32 func_02064bc8(u32 a, u32 b, s32 c, u32 d);
u32 func_020bf6c4(u32 p0, u32 p1, u32 p2, u32 p4) {
    u32 st;
    s32 r;

    st = data_02155678;
    if (st != 0) {
        data_0215566c = 1;
        p1            = 1;
    }
    if (data_0215567c == 1) {
        return 0;
    }
    switch (st) {
        case 0:
            return 1;
        case 1:
            r = func_02063f4c(data_0215567c, p1, st, p4);
            if (r != 0) {
                goto ret0;
            }
            data_0215566c = 0;
            data_0215567c = 0;
            data_02155678 = 0;
            return 1;
        case 2:
            r = func_02064cb8((u32) func_020bf820, p1, st, p4);
            if (2 != r) {
                goto ret0;
            }
            data_0215567c = 1;
            return 1;
        case 3:
            r = func_02064b80((u32) func_020bf888, p1, st, p4);
            if (r != 2) {
                goto ret0;
            }
            data_0215567c = 1;
            return 1;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            r = func_02064bc8((u32) func_020bf854, p1, st, p4);
            if (2 == r) {
                data_0215567c = 1;
                return 1;
            }
            goto ret0;
        default:
            goto ret0;
    }
ret0:
    return 0;
}
