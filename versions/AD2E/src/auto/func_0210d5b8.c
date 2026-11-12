/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e91a4 from projets/nintendogs-shiba-friends/src/donor/func_020e91a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_021319dc[];
extern u8 data_02131a14[];
extern u8 data_021319e8[];
extern void func_020ebcb4(s32 a, s32 b, s32 c, s32 d);
extern void func_020eb9fc(s32 a, s32 b, s32 c);
extern void func_0210d6e8(s32 *p);
void func_0210d5b8(s32 *param_1) {
    s32 i;

    for (i = 0; i < 3; i++) {
        func_020ebcb4(2, data_021319dc[i], (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x10) << 4) >> 16,
                      (s32) (*(s32 *) ((u8 *) param_1 + ((u32) i << 3) + 0x14) << 4) >> 16);
    }
    for (i = 0; i < 20; i++) {
        if ((u32) (param_1[0] - 6) <= 2) {
            func_020eb9fc(2, data_02131a14[i], 1);
        } else {
            func_020eb9fc(2, data_02131a14[i], 0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (((u32) (param_1[0] - 6) <= 2) && (*(s32 *) ((u8 *) param_1 + ((u32) i << 2) + 0x8c) != 0)) {
            func_020eb9fc(2, data_021319e8[i], 1);
        } else {
            func_020eb9fc(2, data_021319e8[i], 0);
        }
    }
    func_0210d6e8(param_1);
}
