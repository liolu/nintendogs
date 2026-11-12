/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210e968 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0210e968.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02159fe4;
extern u32 data_021452a0;
extern u32 data_02145278;
extern u32 func_020c7790(u8 *p);
extern void func_0205ece8(u8 *b, u32 n, u32 f, u32 v, u8 *s);
extern s32 func_0207e0d0(u8 *b);
// clang-format off
u32 func_020e7ec4(u32 param_1, u8 *param_2)
{
    u32 local_6c;
    u8 acStack_68[68];
    s32 i;
    s32 t;
    u32 *tabA;
    u8 *bp;
    u32 csz;
    u32 *tabB;
    u32 rec;
    local_6c = 0;
    if (*param_2 == 0) {
        return 0;
    }
    if (param_1 == 0) {
        local_6c = func_020c7790(param_2);
    } else {
        if (**(u32 **)&data_02159fe4 != 0) {
            i = local_6c;
            tabA = &data_021452a0;
            asm { ldr tabB, =data_02145278 }
            bp = acStack_68;
            asm { mov csz, #64 }
            do {
                rec = *(u32 *)(*(u8 **)&data_02159fe4 + (u32)i * 16 + 8);
                if (rec == param_1) {
                    func_0205ece8(bp, csz, (u32)tabA, tabB[i], param_2);
                    t = func_0207e0d0(bp);
                    if (t != 0) {
                        return t;
                    }
                }
                i = i + 1;
            } while (i < 10);
        }
    }
    return local_6c;
}
// clang-format on
