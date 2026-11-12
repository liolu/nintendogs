/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d1df0 from projets/nintendogs-shiba-friends/src/donor/func_020d1df0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern u32 data_021538d8;
extern u32 data_02154ae8;
typedef struct {
    u32 w[3];
} T12;
extern s32 func_0204486c(s32 a);
extern void func_02105790(u8 *p, u8 *q);
extern void func_02067890(u8 *p, u32 *q, u32 *r);
extern void func_02006a20(u32 *p, u32 *q);
extern void func_02067760(u32 *p, u32 *q, u32 *r);
extern u32 func_0210d22c(u8 *p);
extern s32 func_020a815c(s32 a, u8 *b, u32 c);
extern void func_0210d25c(u8 *p);
extern void func_0209a8cc(u8 *p, u32 a);
extern u32 func_020c1bac(u8 *p);
u32 func_020c1a20(u8 *param_1) {
    u32 L[13];
    s32 iVar4;
    s32 iVar5;
    u32 uVar6;

    iVar4 = func_0204486c(*(s16 *) (param_1 + 156));
    func_02105790(param_1, param_1 + 188);
    func_0204486c(*(s16 *) (param_1 + 156));
    iVar5          = *(s32 *) (*(u8 **) &data_021538d8 + 0x1c);
    *(T12 *) &L[9] = *(T12 *) (iVar5 + 48);
    func_02067890(param_1 + 188, &L[9], &L[3]);
    L[4] = 0;
    func_02006a20(&L[3], &L[3]);
    L[0] = 0;
    L[2] = 0;
    L[1] = 0xfffff000;
    func_02067760(&L[3], &L[0], &L[6]);
    *(u32 *) (param_1 + 200)  = L[6];
    *(u32 *) (param_1 + 0xcc) = L[7];
    *(u32 *) (param_1 + 0xd0) = L[8];
    *(u32 *) (param_1 + 0xd4) = L[3];
    *(u32 *) (param_1 + 0xd8) = L[4];
    *(u32 *) (param_1 + 0xdc) = L[5];
    *(u32 *) (param_1 + 0xe0) = L[0];
    *(u32 *) (param_1 + 0xe4) = L[1];
    *(u32 *) (param_1 + 0xe8) = L[2];
    uVar6                     = *(u32 *) (*(u8 **) &data_02154ae8 + 0x24);
    if (uVar6 != 0) {
        return func_0210d22c(param_1);
    }
    if (iVar4 != 0) {
        uVar6 = (u32) (((s64) * (s32 *) (param_1 + 0x24) * 0x166c + 0x800) >> 12);
        iVar4 = func_020a815c(iVar4, param_1 + 188, uVar6);
        if (iVar4 != 0) {
            func_0210d25c(param_1);
            func_0209a8cc(param_1 + 400, 5);
        }
        return func_020c1bac(param_1);
    }
    return uVar6;
}
