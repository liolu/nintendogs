/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d64d4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d64d4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02159350;
extern u16 data_02159340;
extern u16 data_0215933c;
extern u32 data_02159360;
extern u32 func_0208112c(void);
extern void func_02081140(u32 r);
extern s32 func_02064ca0(u32 a, u32 b);
u32 func_020d6540(u32 param_1, s16 *param_2) {
    u32 r4;
    s32 iVar1;

    r4 = func_0208112c();
    if (data_02159350 == 1 || data_02159340 == 1) {
        *param_2 = 0x17;
        return 0;
    }
    if (data_0215933c == 0x8000) {
        *param_2 = 3;
        func_02081140(r4);
        return 0;
    }
    if (data_0215933c == 0) {
        *param_2 = 0x15;
        func_02081140(r4);
        return 0;
    }
    iVar1    = func_02064ca0(param_1, (u32) &data_02159360);
    *param_2 = (s16) iVar1;
    if ((u16) *param_2 == 2) {
        data_02159350 = 1;
        func_02081140(r4);
        return 1;
    }
    func_02081140(r4);
    return 0;
}
