/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02110d8c from projets/nintendogs-shiba-friends/src/donor/func_02110d8c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 *data_02154ae8;
extern u8 *data_021538d8;
extern s32 func_01ffdb08(s32 a);
extern s32 func_02104924(s32 a, u8 *p);
extern s32 func_02034128(s32 a);
extern void func_0210d1bc(u8 *p, s32 a);
extern u32 func_0210d22c(u8 *p);
u32 func_0210e4ac(u8 *param_1, s32 param_2) {
    s32 iVar2;
    u32 uVar3;
    u32 flag;

    iVar2 = func_01ffdb08(param_2);
    if (iVar2 == 0) {
        return iVar2;
    }
    iVar2 = func_01ffdb08(param_2);
    if (iVar2 == 0) {
        goto zero;
    }
    if (func_02104924(iVar2, param_1) == 0) {
        goto zero;
    }
    if (*(s32 *) (param_1 + 0xc0) < (*(s32 *) (param_1 + 0xf8) << 1)) {
        flag = 1;
        goto test;
    }
    if (func_02034128(iVar2) == 0) {
        goto zero;
    }
    if (*(s16 *) (param_1 + 0x90) != 3) {
        goto one;
    }
    uVar3          = *data_02154ae8 * 0x10dcd + 1;
    *data_02154ae8 = uVar3;
    if ((u16) uVar3 >= 0x4000) {
        goto zero;
    }
    flag = 1;
    goto test;
one:
    flag = 1;
    goto test;
zero:
    flag = 0;
test:
    if (flag == 0) {
        return flag;
    }
    switch (*(s16 *) (param_1 + 0x90)) {
        case 4:
        case 5:
            return func_0210d22c(param_1);
        case 1:
        case 3:
            func_0210d1bc(param_1, param_2);
            uVar3                   = (u32) data_021538d8;
            *(u32 *) (uVar3 + 0x50) = 0;
            return uVar3;
        case 0:
        case 2:
        case 6:
        case 7:
        case 8:
            break;
        default:
            break;
    }
    return (u32) * (s16 *) (param_1 + 0x90);
}
