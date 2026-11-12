/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e91a4 from projets/nintendogs-shiba-friends/src/donor/func_020e91a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_0212f46c[];
extern u8 data_0212f4a4[];
extern u8 data_0212f478[];
extern void func_020ef0bc(s32 a, s32 b, s32 c, s32 d);
extern void func_020eee24(s32 a, s32 b, s32 c);
extern void func_020d916c(s32 *p);
void func_020d903c(s32 *param_1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_020ef0bc(2, data_0212f46c[i], (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x10) << 4) >> 16,
                      (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x14) << 4) >> 16);
    }
    for (i = 0; i < 20; i++) {
        if ((u32) (param_1[0] - 6) <= 2) {
            func_020eee24(2, data_0212f4a4[i], 1);
        } else {
            func_020eee24(2, data_0212f4a4[i], 0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (((u32) (param_1[0] - 6) <= 2) && (*(s32 *) ((u8 *) param_1 + ((u32) i << 2) + 0x8c) != 0)) {
            func_020eee24(2, data_0212f478[i], 1);
        } else {
            func_020eee24(2, data_0212f478[i], 0);
        }
    }
    func_020d916c(param_1);
}
