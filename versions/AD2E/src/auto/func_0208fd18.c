/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f0540 from projets/nintendogs-shiba-friends/src/donor/func_020f0540.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_0213cf48[];
extern s16 data_02154300;
extern u8 data_02154358[];
extern u8 data_02154350[];
extern s32 func_0208c9ac(s32 a);
extern void func_02073328(u8 *a, s32 b, s32 c);
extern void func_0208ff8c(s32 a);
void func_0208fd18(s32 param_1, s32 param_2) {
    u8 *iVar1;

    if (param_1 == 0) {
        iVar1 = (u8 *) data_0213cf48[param_2];
        if (iVar1 != ((void *) 0) && param_2 != data_02154300) {
            if (iVar1[1] == '0' && func_0208c9ac(0x1e) != 0) {
                func_02073328(data_02154358, 0x30, 9);
            }
            *(u16 *) (data_02154350 + 54) = 1;
        }
    }
    func_0208ff8c(0x21);
}
