/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f0540 from projets/nintendogs-shiba-friends/src/donor/func_020f0540.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_0213ec58[];
extern s16 data_021535dc;
extern u8 data_02153634[];
extern u8 data_0215362c[];
extern s32 func_0209b94c(s32 a);
extern void func_02072a18(u8 *a, s32 b, s32 c);
extern void func_0209edb4(s32 a);
void func_0209eb40(s32 param_1, s32 param_2) {
    u8 *iVar1;

    if (param_1 == 0) {
        iVar1 = (u8 *) data_0213ec58[param_2];
        if (iVar1 != ((void *) 0) && param_2 != data_021535dc) {
            if (iVar1[1] == '0' && func_0209b94c(0x1e) != 0) {
                func_02072a18(data_02153634, 0x30, 9);
            }
            *(u16 *) (data_0215362c + 54) = 1;
        }
    }
    func_0209edb4(0x21);
}
