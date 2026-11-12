/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210cd54 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210cd54.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02159fdc;
extern u32 data_02159fd8;
extern u32 data_02159fe0;
extern u16 data_02144f68;
extern u16 data_02159fcc;
extern u16 data_02159fd0;
extern u32 data_02144e70;
extern u16 data_02159fc8;
extern u16 data_02159fd4;
extern void func_020ddc48(void);
extern void func_020e65dc(u8 *p);
void func_020e62b0(u8 *param_1, u32 param_2) {
    s32 iVar8;
    u16 sVar1;
    u16 sVar2;
    u32 *puVar10;

    func_020ddc48();
    data_02159fdc = param_2;
    data_02159fd8 = (u32) param_1;
    iVar8         = *(u16 *) (param_1 + 0x30) - 1;
    data_02159fe0 = iVar8;
    if (iVar8 < 0) {
        return;
    }
    data_02159fcc = ((u16 *) &data_02144f68)[iVar8];
    sVar1         = data_02159fcc;
    data_02159fd0 = 0;
    data_02144e70 = 1;
    do {
        puVar10       = (u32 *) data_02159fdc;
        data_02159fc8 = *(u16 *) (*puVar10);
        sVar2         = data_02159fc8;
        data_02159fd4 = *(u16 *) (puVar10[1]);
        if (sVar2 == 0) {
            data_02144e70 = 0;
        } else if (sVar2 == sVar1) {
            data_02159fd0 = data_02159fd4;
            data_02144e70 = 0;
        } else if (data_02159fd4 == sVar1) {
            data_02159fd0 = sVar2;
            data_02144e70 = 0;
        }
        data_02159fdc = data_02159fdc + 8;
    } while (data_02144e70 != 0);
    if (data_02159fd0 != 0) {
        ((u16 *) &data_02144f68)[iVar8] = data_02159fd0;
        func_020e65dc(param_1);
        return;
    }
}
