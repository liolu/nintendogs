/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d0858 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020d0858.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern void func_021179d0(s32 *p);
extern void func_02117754(s32 *p);
extern void func_02117600(s32 *p);
extern void func_021174ac(s32 *p);
typedef struct {
    u32 w[10];
} Blk10;
void func_02117404(s32 *param_1) {
    s32 iVar1;

    switch (param_1[3]) {
        case 0:
            iVar1                    = param_1[2] * 0x2c + param_1[0];
            *(Blk10 *) (param_1 + 4) = *(Blk10 *) (iVar1 + 0x20);
            return;
        case 1:
            func_021179d0(param_1);
            return;
        case 2:
            func_02117754(param_1);
            return;
        case 3:
            func_02117600(param_1);
            return;
        case 4:
            func_021174ac(param_1);
            return;
    }
}
