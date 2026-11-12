/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d64d4 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d64d4.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02154b6c;
extern u16 data_02154b5c;
extern u16 data_02154b58;
extern u32 data_02154b80;
extern u32 func_02080448(void);
extern void func_0208045c(u32 r);
extern s32 func_020646fc(u32 a, u32 b);
u32 func_0211d0e4(u32 param_1, s16 *param_2) {
    u32 r4;
    s32 iVar1;

    r4 = func_02080448();
    if (data_02154b6c == 1 || data_02154b5c == 1) {
        *param_2 = 0x17;
        return 0;
    }
    if (data_02154b58 == 0x8000) {
        *param_2 = 3;
        func_0208045c(r4);
        return 0;
    }
    if (data_02154b58 == 0) {
        *param_2 = 0x15;
        func_0208045c(r4);
        return 0;
    }
    iVar1    = func_020646fc(param_1, (u32) &data_02154b80);
    *param_2 = (s16) iVar1;
    if ((u16) *param_2 == 2) {
        data_02154b6c = 1;
        func_0208045c(r4);
        return 1;
    }
    func_0208045c(r4);
    return 0;
}
