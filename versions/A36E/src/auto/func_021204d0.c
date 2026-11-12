/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02122da8 from projets/nintendogs-shiba-friends/src/donor/func_02122da8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern u8 *data_021538bc;
extern s32 data_0214a9dc;
extern s32 data_0214a9d0;
extern s32 data_0214a9d4;
extern s32 data_0214a9cc;
extern s32 data_0214a9b8;
extern s32 data_0214a9ac;
extern s32 data_0214a9b0;
extern s32 data_0214a9f0;
extern s32 func_0210548c(void);
extern s32 func_0210547c(void);
extern s32 func_02110024(s32 a);
extern void func_02112514(s32 *a, s32 *b, s32 c);
extern void func_02120030(s32 *p, s32 a);
extern s32 func_02061c68(void);
static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}
static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_02061c68() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}
void func_021204d0(s32 *param_1) {
    s32 local[3];
    s32 iVar7;
    s32 iVar8;
    u32 uVar6;
    s32 t;
    s32 u;
    s32 v;
    s64 lVar1;

    *(volatile s32 *) param_1 = 1;
    if (*(volatile s32 *) param_1 == 0) {
        return;
    }
    *(volatile s32 *) param_1 = 0;
    iVar7                     = *(volatile s32 *) param_1;
    switch (iVar7) {
        case 0:
            func_02120030(param_1, 1);
            return;
        case 1: {
            s32 a;
            a                                = func_0210548c();
            local[1]                         = func_0210547c();
            local[0]                         = 0;
            local[2]                         = a;
            *(s16 *) ((u8 *) param_1 + 0x42) = (s16) func_02110024(-1);
            func_02112514(param_1 + 1, local, *(s16 *) ((u8 *) param_1 + 0x42));
        }
            return;
        case 2:
            if (*(u16 *) (data_021538bc + 6) != 0x12) {
                param_1[13] = data_0214a9dc;
                *(s16 *) (param_1 + 14) =
                    (s16) ((((s64) RandLerp(data_0214a9d4, data_0214a9d0) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44);
                param_1[15] = data_0214a9cc;
            } else {
                param_1[13] = data_0214a9b8;
                *(s16 *) (param_1 + 14) =
                    (s16) ((((s64) RandLerp(data_0214a9b0, data_0214a9ac) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44);
                param_1[15] = data_0214a9f0;
            }
            return;
    }
}
