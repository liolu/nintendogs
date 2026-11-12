/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e9658 from projets/nintendogs-shiba-friends/src/donor/func_020e9658.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_02131a28;
extern void func_020a7924(int a, int b);
extern void func_0210d850(void);
extern void func_0210d7ec(void);
extern void func_0210d948(void);
extern u32 func_020038a8(int *a, int b);
void func_0210da6c(int param_1, int *param_2) {
    u32 *puVar1;
    u32 uVar2;

    func_020a7924(param_1, 0x72);
    *(u32 *) (param_1 + 500)   = (u32) func_0210d850;
    *(u32 *) (param_1 + 0x1f8) = (u32) func_0210d7ec;
    *(u32 *) (param_1 + 0x1f0) = (u32) func_0210d948;
    uVar2                      = func_020038a8(param_2, 4);
    *(u32 *) (param_1 + 0x214) = uVar2;
    if (*(u32 **) (param_1 + 0x214) != ((void *) 0)) {
        **(u32 **) (param_1 + 0x214) = 0;
    }
    puVar1                     = (u32 *) &data_02131a28;
    *(u32 *) (param_1 + 0xac)  = 1200;
    uVar2                      = data_02131a28;
    *(u32 *) (param_1 + 0xf8)  = uVar2;
    *(u32 *) (param_1 + 0x120) = uVar2;
    *(u32 *) (param_1 + 0x128) = uVar2;
    *(u32 *) (param_1 + 300)   = 1;
}
