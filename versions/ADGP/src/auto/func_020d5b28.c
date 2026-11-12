/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d5abc from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d5abc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_0215934c;
extern u16 data_02159340;
extern s32 data_02159350;
extern void func_020d5c84(void);
extern void func_020d5cec(void);
extern void func_020d5cb8(void);
extern s32 func_02064334(s32 a, u32 b, s32 c, u32 d);
extern s32 func_020650a0(u32 a, u32 b, s32 c, u32 d);
extern s32 func_02064f68(u32 a, u32 b, s32 c, u32 d);
extern s32 func_02064fb0(u32 a, u32 b, s32 c, u32 d);
u32 func_020d5b28(u32 p0, u32 p1, u32 p2, u32 p4) {
    u32 st;
    s32 r;

    st = data_0215934c;
    if (st != 0) {
        data_02159340 = 1;
        p1            = 1;
    }
    if (data_02159350 == 1) {
        return 0;
    }
    switch (st) {
        case 0:
            return 1;
        case 1:
            r = func_02064334(data_02159350, p1, st, p4);
            if (r != 0) {
                goto ret0;
            }
            data_02159340 = 0;
            data_02159350 = 0;
            data_0215934c = 0;
            return 1;
        case 2:
            r = func_020650a0((u32) func_020d5c84, p1, st, p4);
            if (2 != r) {
                goto ret0;
            }
            data_02159350 = 1;
            return 1;
        case 3:
            r = func_02064f68((u32) func_020d5cec, p1, st, p4);
            if (r != 2) {
                goto ret0;
            }
            data_02159350 = 1;
            return 1;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            r = func_02064fb0((u32) func_020d5cb8, p1, st, p4);
            if (2 == r) {
                data_02159350 = 1;
                return 1;
            }
            goto ret0;
        default:
            goto ret0;
    }
ret0:
    return 0;
}
