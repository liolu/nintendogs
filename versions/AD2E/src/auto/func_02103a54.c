/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f1d84 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020f1d84.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_0215a038[];
extern u32 func_020038a8(u32 *p, u32 a);
extern u16 *func_020c8b58(u32 *p);
extern void func_021032bc(void);
void func_02103a54(u32 *param_1, u32 param_2) {
    u8 *piVar1;
    u32 uVar2;
    u32 uVar3;
    u32 iVar4;
    u16 *puVar5;
    iVar4                                     = func_020038a8(param_1, 0x28);
    *(u32 *) data_0215a038                    = iVar4;
    puVar5                                    = func_020c8b58(param_1);
    uVar2                                     = (u32) func_021032bc;
    piVar1                                    = *(u8 **) data_0215a038;
    *(u16 **) (*(u8 **) data_0215a038 + 0x1c) = puVar5;

    *(u32 *) (*(u8 **) (*(u8 **) data_0215a038 + 0x1c) + 0x2c) = uVar2;
    *(u32 *) *(u8 **) data_0215a038                            = 0;
    *(u32 *) (*(u8 **) data_0215a038 + 4)                      = 1;
    *(u16 *) (*(u8 **) data_0215a038 + 0x10)                   = 0xffff;
    *(u32 *) (*(u8 **) data_0215a038 + 0x14)                   = 0;
    *(u32 *) (*(u8 **) data_0215a038 + 0x18)                   = 0;
    *(u32 *) (*(u8 **) data_0215a038 + 0x20)                   = param_2;
}
