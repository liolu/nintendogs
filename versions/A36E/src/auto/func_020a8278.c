/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a8278 from projets/nintendogs-shiba-friends/src/donor/func_020a8278.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern void func_0200b634(u32 a, u8 *b, u8 *c, u32 d, u32 *e);
void func_020a8278(u8 *param_1, u32 param_2, u32 param_3) {
    u32 local[3];
    local[0] = 0;
    local[1] = 0x1000;
    local[2] = 0;
    func_0200b634(param_2, *(u8 **) (param_1 + 0x1c) + 48, param_1 + 156, param_3, local);
}
