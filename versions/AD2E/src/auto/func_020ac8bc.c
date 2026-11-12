/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210cac4 from projets/nintendogs-shiba-friends/src/donor/func_0210cac4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern s32 data_0213ea70;
extern u32 data_0213ea88;
extern u32 data_0213ea84;
extern void func_020b1314(u8 *p, s32 *q, u32 a, u32 b, s32 c);
extern void func_021147a4(u32 a);
void func_020ac8bc(u8 *param_1, s32 *param_2) {
    u32 *puVar2;
    s64 lVar1;

    puVar2 = *(u32 **) (param_1 + 0x214);
    if (*(s32 *) (param_1 + 0xb4) < 0) {
        lVar1   = (s64) (s32) *puVar2 * (s64) data_0213ea70 + 0x800;
        *puVar2 = (u32) (lVar1 >> 12);
    }
    if (*(s16 *) (puVar2 + 2) != 1) {
        *(u16 *) (puVar2 + 2) = 1;
        func_020b1314(param_1, param_2, data_0213ea88, data_0213ea84, 0);
    } else {
        func_020b1314(param_1, param_2, data_0213ea88, data_0213ea84, -1);
    }
    func_021147a4(0);
}
