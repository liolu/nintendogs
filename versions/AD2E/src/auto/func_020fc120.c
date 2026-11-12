/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ea41c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020ea41c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern void func_020fc20c(u8 *p);
extern void func_020b27dc(u8 *p);
extern void func_020b26f0(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 func_020b1d6c(u32 a, u32 b);
extern void func_020aff08(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern void func_020fc408(void);
extern void func_020fc3a0(void);
extern void func_020fc35c(void);
extern void func_020fc358(void);
void func_020fc120(u8 *param_1) {
    u32 iVar1;

    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            break;
        case 1:
            func_020fc20c(param_1);
            return;
        case 2:
            func_020b27dc(param_1);
            return;
        case 3:
            func_020b26f0(param_1, 0x40, 0x40, 0x60, 0x1ec, 0x802, 4);
            iVar1 = func_020b1d6c(*(u16 *) (param_1 + 160), *(u32 *) (param_1 + 0xf8));
            func_020aff08(param_1, *(u32 *) (param_1 + 0xf8), 0, 0, iVar1, (u32) func_020fc408, (u32) func_020fc3a0, 0,
                          (u32) func_020fc35c, (u32) func_020fc358);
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
