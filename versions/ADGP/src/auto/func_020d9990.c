/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02122da8 from projets/nintendogs-shiba-friends/src/donor/func_02122da8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern u8 *data_0215928c;
extern s32 data_02144918;
extern s32 data_0214490c;
extern s32 data_02144910;
extern s32 data_02144908;
extern s32 data_021448f4;
extern s32 data_021448e8;
extern s32 data_021448ec;
extern s32 data_0214492c;
extern s32 func_020be288(void);
extern s32 func_020be278(void);
extern s32 func_020c8e20(s32 a);
extern void func_020cb534(s32 *a, s32 *b, s32 c);
extern void func_020d94f0(s32 *p, s32 a);
extern s32 func_02062164(void);
static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}
static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_02062164() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}
void func_020d9990(s32 *param_1) {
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
            func_020d94f0(param_1, 1);
            return;
        case 1: {
            s32 a;
            a                                = func_020be288();
            local[1]                         = func_020be278();
            local[0]                         = 0;
            local[2]                         = a;
            *(s16 *) ((u8 *) param_1 + 0x42) = (s16) func_020c8e20(-1);
            func_020cb534(param_1 + 1, local, *(s16 *) ((u8 *) param_1 + 0x42));
        }
            return;
        case 2:
            if (*(u16 *) (data_0215928c + 6) != 0x12) {
                param_1[13] = data_02144918;
                *(s16 *) (param_1 + 14) =
                    (s16) ((((s64) RandLerp(data_02144910, data_0214490c) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44);
                param_1[15] = data_02144908;
            } else {
                param_1[13] = data_021448f4;
                *(s16 *) (param_1 + 14) =
                    (s16) ((((s64) RandLerp(data_021448ec, data_021448e8) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44);
                param_1[15] = data_0214492c;
            }
            return;
    }
}
