/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e95c8 from projets/nintendogs-shiba-friends/src/donor/func_020e95c8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02131a28;
extern void func_0210d850(void);
extern void func_0210d7ec(void);
extern void func_0210d948(void);
extern void func_020a7924(u8 *p, s32 a);
extern u32 func_020038a8(s32 *p, s32 n);
void func_0210d9dc(u8 *param_1, s32 *param_2) {
    u32 v;

    func_020a7924(param_1, 0x73);
    *(u32 *) (param_1 + 0x1f4) = (u32) func_0210d850;
    *(u32 *) (param_1 + 0x1f8) = (u32) func_0210d7ec;
    *(u32 *) (param_1 + 0x1f0) = (u32) func_0210d948;
    *(u32 *) (param_1 + 0x214) = func_020038a8(param_2, 4);
    if (*(u32 **) (param_1 + 0x214) != 0) {
        **(u32 **) (param_1 + 0x214) = 0;
    }
    *(u32 *) (param_1 + 0xac)  = 1200;
    v                          = *(u32 *) ((u8 *) &data_02131a28 + 4);
    *(u32 *) (param_1 + 0xf8)  = v;
    *(u32 *) (param_1 + 0x120) = v;
    *(u32 *) (param_1 + 0x128) = v;
    *(u32 *) (param_1 + 0x12c) = 1;
}
