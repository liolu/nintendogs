/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b5190 from projets/nintendogs-shiba-friends/src/donor/func_020b5190.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021534f4;
extern void func_020b52c4(void);
extern s32 func_020aa9f4(u8 *p);
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02097d94(void);
extern void func_020aaa40(u8 *p, u32 a);
extern void func_020aa974(u8 *p, u32 a);
extern void func_02097d60(void);
extern s32 func_020aa908(u8 *p);
extern void func_020aab68(u8 *p);
void func_020b5190(u8 *param_1) {
    s32 bVar1;

    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_020aa9f4(param_1);
            if (bVar1 != 0) {
                *(u16 *) (param_1 + 0x2a) = 0;
            }
            return;
        case 1:
            if (*(s16 *) (param_1 + 0x2a) == 0) {
                goto LAB_zero;
            }
            if (*(s16 *) (param_1 + 0x2a) == 1) {
                goto LAB_one;
            }
            return;
        LAB_zero:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            *(u16 *) (param_1 + 0x2a) = 1;
            func_02094fe0(2, 0xcfc, 0, (u32) func_020b52c4, 0);
            func_02097d94();
            return;
        LAB_one:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            func_020aaa40(param_1, 2);
            func_020aa974(param_1, 0);
            func_02097d60();
            return;
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_020aa908(param_1);
            if (!bVar1) {
                return;
            }
            *(u16 *) (param_1 + 0x2a) = 0;
            func_020aab68(param_1);
    }
    return;
}
