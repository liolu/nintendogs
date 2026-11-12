/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211ff00 from projets/nintendogs-shiba-friends/src/donor/func_0211ff00.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern s32 data_02159350;
extern u16 data_02159340;
extern u32 func_0208112c(void);
extern void func_02081140(u32 s);
u32 func_020d6acc(u32 param_1, void *param_2, u32 param_3, u16 *param_4) {
    u32 s;
    u16 r;

    s = func_0208112c();
    if (data_02159350 == 1 || data_02159340 == 1) {
        *param_4 = 0x17;
        return 0;
    }
    r        = ((u16(*)(u32)) param_2)(param_3);
    *param_4 = r;
    if (*param_4 == 2) {
        data_02159350 = 1;
        func_02081140(s);
        return 1;
    }
    func_02081140(s);
    return 0;
}
