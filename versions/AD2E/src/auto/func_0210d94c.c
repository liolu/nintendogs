/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e9538 from projets/nintendogs-shiba-friends/src/donor/func_020e9538.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern void func_020a7924(u8 *p, u32 v);
extern void *func_020038a8(s32 *p, u32 n);
extern void func_0210d850(void);
extern void func_0210d7ec(void);
extern void func_0210d948(void);
extern u8 data_02131a28;
void func_0210d94c(u8 *param_1, s32 *param_2) {
    u32 *p;
    u32 uVar2;

    func_020a7924(param_1, 0x74);
    *(void **) (param_1 + 0x1f4) = (void *) func_0210d850;
    *(void **) (param_1 + 0x1f8) = (void *) func_0210d7ec;
    *(void **) (param_1 + 0x1f0) = (void *) func_0210d948;
    *(void **) (param_1 + 0x214) = func_020038a8(param_2, 4);
    p                            = *(u32 **) (param_1 + 0x214);
    if (p != ((void *) 0)) {
        *p = 0;
    }
    *(u32 *) (param_1 + 0xac)  = 1200;
    uVar2                      = *(u32 *) (&data_02131a28 + 8);
    *(u32 *) (param_1 + 0xf8)  = uVar2;
    *(u32 *) (param_1 + 0x120) = uVar2;
    *(u32 *) (param_1 + 0x128) = uVar2;
    *(u32 *) (param_1 + 0x12c) = 1;
}
