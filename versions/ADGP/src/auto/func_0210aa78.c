/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210aa78 from projets/nintendogs-shiba-friends/src/donor/func_0210aa78.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef signed int s32;
extern int *data_02159288;
extern int *data_0215bca8;
extern void func_02104594(int a);
extern void func_02104584(void);
extern void func_02112668(int a, int b, int c);
extern void func_0210a89c(int a);
extern void func_0210a860(void);
void func_0210aa78(int *param_1) {
    int iVar1;
    int iVar2;

    iVar1 = *param_1;
    iVar2 = *(s16 *) (*(int *) ((u8 *) data_02159288 + 4) + 8) + 0x3b;
    switch ((u16) (iVar2 / 60)) {
        case 3:
            *param_1 = 1;
            if (*param_1 != iVar1) {
                func_02104594(3);
            }
            break;
        case 2:
            *param_1 = 2;
            if (*param_1 != iVar1) {
                func_02104594(2);
            }
            break;
        case 1:
            *param_1 = 3;
            if (*param_1 != iVar1) {
                func_02104594(1);
            }
            break;
        case 0:
            if (param_1[1] >= 0x1e) {
                goto set5;
            }
            if (*(s32 *) ((u8 *) data_0215bca8 + 0xa8) != 7) {
                goto inc;
            }
        set5:
            *param_1 = 5;
            break;
        inc:
            param_1[1] = param_1[1] + 1;
            *param_1   = 4;
            if (*param_1 != iVar1) {
                func_02104584();
            }
            break;
    }
    func_02112668(0, 2, *param_1 == 1);
    func_02112668(0, 1, *param_1 == 2);
    func_02112668(0, 0, *param_1 == 3);
    func_02112668(0, 3, *param_1 == 4);
    func_02112668(0, 4, 0);
    if (*param_1 != 5) {
        return;
    }
    iVar1 = *(s32 *) ((u8 *) data_0215bca8 + 0xa8);
    switch (iVar1) {
        case 5:
            func_0210a89c(2);
            return;
        case 6:
            func_0210a89c(9);
            return;
        case 7:
            func_0210a89c(0xb);
            return;
        default:
            func_0210a860();
            return;
    }
}
