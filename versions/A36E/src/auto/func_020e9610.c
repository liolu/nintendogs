/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210cd54 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210cd54.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02154aac;
extern u32 data_02154aa8;
extern u32 data_02154ab0;
extern u16 data_02142b1c;
extern u16 data_02154a9c;
extern u16 data_02154aa0;
extern u32 data_02142a24;
extern u16 data_02154a98;
extern u16 data_02154aa4;
extern void func_020e14ec(void);
extern void func_020e9934(u8 *p);
void func_020e9610(u8 *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_020e14ec();
    data_02154aac = param_2;
    data_02154aa8 = (u32) param_1;
    iVar8         = *(u16 *) (param_1 + 0x30) - 1;
    data_02154ab0 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_02154a9c = ((u16 *) &data_02142b1c)[iVar8];
    sVar1         = data_02154a9c;
    data_02154aa0 = 0;
    data_02142a24 = 1;
    do {
        puVar10       = (u32 *) data_02154aac;
        data_02154a98 = *(u16 *) (*puVar10);
        sVar2         = data_02154a98;
        data_02154aa4 = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_02142a24 = 0;
        } else if (sVar2 == sVar1) {
            data_02154aa0 = data_02154aa4;
            data_02142a24 = 0;
        } else if (data_02154aa4 == sVar1) {
            data_02154aa0 = sVar2;
            data_02142a24 = 0;
        }
        data_02154aac = data_02154aac + 8;
    } while (data_02142a24 != 0);
    if (data_02154aa0 != 0) {
        ((u16 *) &data_02142b1c)[iVar8] = data_02154aa0;
        func_020e9934(param_1);
        return;
    }
}
