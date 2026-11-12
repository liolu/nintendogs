/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ea41c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020ea41c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern void func_020ea564(u8 *p);
extern void func_020c8c40(u8 *p);
extern void func_020c8b54(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 func_020c81d0(u32 a, u32 b);
extern void func_020c636c(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern void func_020ea760(void);
extern void func_020ea6f8(void);
extern void func_020ea6b4(void);
extern void func_020ea6b0(void);
void func_020ea478(u8 *param_1) {
    u32 iVar1;

    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            break;
        case 1:
            func_020ea564(param_1);
            return;
        case 2:
            func_020c8c40(param_1);
            return;
        case 3:
            func_020c8b54(param_1, 0x40, 0x40, 0x60, 0x1ec, 0x802, 4);
            iVar1 = func_020c81d0(*(u16 *) (param_1 + 160), *(u32 *) (param_1 + 0xf8));
            func_020c636c(param_1, *(u32 *) (param_1 + 0xf8), 0, 0, iVar1, (u32) func_020ea760, (u32) func_020ea6f8, 0,
                          (u32) func_020ea6b4, (u32) func_020ea6b0);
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
