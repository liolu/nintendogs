/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210cd54 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210cd54.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0215be14;
extern u32 data_0215be10;
extern u32 data_0215be18;
extern u16 data_02148304;
extern u16 data_0215be04;
extern u16 data_0215be08;
extern u32 data_0214820c;
extern u16 data_0215be00;
extern u16 data_0215be0c;
extern void func_02104534(void);
extern void func_0210d0cc(u8 *p);
void func_0210cda0(u8 *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_02104534();
    data_0215be14 = param_2;
    data_0215be10 = (u32) param_1;
    iVar8         = *(u16 *) (param_1 + 0x30) - 1;
    data_0215be18 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_0215be04 = ((u16 *) &data_02148304)[iVar8];
    sVar1         = data_0215be04;
    data_0215be08 = 0;
    data_0214820c = 1;
    do {
        puVar10       = (u32 *) data_0215be14;
        data_0215be00 = *(u16 *) (*puVar10);
        sVar2         = data_0215be00;
        data_0215be0c = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_0214820c = 0;
        } else if (sVar2 == sVar1) {
            data_0215be08 = data_0215be0c;
            data_0214820c = 0;
        } else if (data_0215be0c == sVar1) {
            data_0215be08 = sVar2;
            data_0214820c = 0;
        }
        data_0215be14 = data_0215be14 + 8;
    } while (data_0214820c != 0);
    if (data_0215be08 != 0) {
        ((u16 *) &data_02148304)[iVar8] = data_0215be08;
        func_0210d0cc(param_1);
        return;
    }
}
