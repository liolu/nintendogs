/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ea41c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020ea41c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern void func_020c7e44(u8 *p);
extern void func_0210fe44(u8 *p);
extern void func_0210fd58(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 func_0210f3d4(u32 a, u32 b);
extern void func_0210d570(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern void func_020c8040(void);
extern void func_020c7fd8(void);
extern void func_020c7f94(void);
extern void func_020c7f90(void);
void func_020c7d58(u8 *param_1) {
    u32 iVar1;

    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            break;
        case 1:
            func_020c7e44(param_1);
            return;
        case 2:
            func_0210fe44(param_1);
            return;
        case 3:
            func_0210fd58(param_1, 0x40, 0x40, 0x60, 0x1ec, 0x802, 4);
            iVar1 = func_0210f3d4(*(u16 *) (param_1 + 160), *(u32 *) (param_1 + 0xf8));
            func_0210d570(param_1, *(u32 *) (param_1 + 0xf8), 0, 0, iVar1, (u32) func_020c8040, (u32) func_020c7fd8, 0,
                          (u32) func_020c7f94, (u32) func_020c7f90);
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
    }
}
