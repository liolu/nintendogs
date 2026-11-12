/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02122da8 from projets/nintendogs-shiba-friends/src/donor/func_02122da8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern u8 *data_0215a048;
extern s32 data_02140bfc;
extern s32 data_02140bf0;
extern s32 data_02140bf4;
extern s32 data_02140bec;
extern s32 data_02140bd8;
extern s32 data_02140bcc;
extern s32 data_02140bd0;
extern s32 data_02140c10;
extern s32 func_020a7e24(void);
extern s32 func_020a7e14(void);
extern s32 func_020b29bc(s32 a);
extern void func_020b50d0(s32 *a, s32 *b, s32 c);
extern void func_020c2fec(s32 *p, s32 a);
extern s32 func_02061d7c(void);
static inline s32 FX_Mul(s32 v1, s32 v2) {
    return (s32) (((s64) v1 * v2 + 0x800LL) >> 12);
}
static inline s32 RandLerp(s32 start, s32 end) {
    s32 t = (s32) (func_02061d7c() << 12) / 0x7fff;
    return start + FX_Mul(end - start, t);
}
void func_020c348c(s32 *param_1) {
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
            func_020c2fec(param_1, 1);
            return;
        case 1: {
            s32 a;
            a                                = func_020a7e24();
            local[1]                         = func_020a7e14();
            local[0]                         = 0;
            local[2]                         = a;
            *(s16 *) ((u8 *) param_1 + 0x42) = (s16) func_020b29bc(-1);
            func_020b50d0(param_1 + 1, local, *(s16 *) ((u8 *) param_1 + 0x42));
        }
            return;
        case 2:
            if (*(u16 *) (data_0215a048 + 6) != 0x12) {
                param_1[13] = data_02140bfc;
                *(s16 *) (param_1 + 14) =
                    (s16) ((((s64) RandLerp(data_02140bf4, data_02140bf0) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44);
                param_1[15] = data_02140bec;
            } else {
                param_1[13] = data_02140bd8;
                *(s16 *) (param_1 + 14) =
                    (s16) ((((s64) RandLerp(data_02140bd0, data_02140bcc) * 0xb60b60b60bLL) + 0x80000000000LL) >> 44);
                param_1[15] = data_02140c10;
            }
            return;
    }
}
