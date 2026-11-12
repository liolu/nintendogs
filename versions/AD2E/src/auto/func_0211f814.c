/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0211f814 from projets/nintendogs-shiba-friends/src/donor/func_0211f814.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02134ef0[];
extern u32 data_0215a044;
extern void func_0211faf0(int p, int a, int b);
extern void func_020e1cec(void *a, int b);
extern void func_0211f9c0(int p, int a, int b);
extern void func_020e1c10(int a, int b);
extern void func_020e1b44(void);
extern void func_020e1564(int a);
void func_0211f814(int param_1) {
    s32 iVar1;
    s16 *tab;

    tab                       = (s16 *) data_02134ef0;
    *(s16 *) (param_1 + 2)    = *(s16 *) ((u8 *) tab + *(s16 *) (param_1 + 0x20) * 6 + 4);
    *(s16 *) (param_1 + 0x22) = 0;
    *(s16 *) (param_1 + 0x24) = 0;
    *(s16 *) (param_1 + 0x26) = 0;
    *(s16 *) (param_1 + 0x28) = 0;
    *(s16 *) (param_1 + 0x2a) = 0;
    switch (*(s16 *) (param_1 + 0x20)) {
        case 0:
            func_0211faf0(param_1, 2, *(s16 *) data_0215a044);
            func_020e1cec((void *) (param_1 + 0x30), *(s16 *) (param_1 + 0x2c));
            break;
        case 1:
            func_0211f9c0(param_1, 0, *(s16 *) data_0215a044);
            iVar1 = *(s16 *) (param_1 + 0x3c);
            func_020e1c10(*(s16 *) (param_1 + 0x3e), (s16) (iVar1 / 60));
            break;
        case 2:
            func_0211faf0(param_1, 3, *(s16 *) data_0215a044);
            func_020e1cec((void *) (param_1 + 0x30), *(s16 *) (param_1 + 0x2c));
            break;
        case 3:
            func_0211f9c0(param_1, 1, *(s16 *) data_0215a044);
            iVar1 = *(s16 *) (param_1 + 0x3c);
            func_020e1c10(*(s16 *) (param_1 + 0x3e), (s16) (iVar1 / 60));
            break;
        case 4:
            switch (*(s16 *) data_0215a044) {
                case 0:
                    break;
                case 1:
                    *(s16 *) (param_1 + 0x40) = 3;
                    break;
                case 2:
                    *(s16 *) (param_1 + 0x40) = 6;
                    break;
                case 3:
                    *(s16 *) (param_1 + 0x40) = 9;
                    break;
                case 4:
                    *(s16 *) (param_1 + 0x40) = 11;
                    break;
                case 5:
                    *(s16 *) (param_1 + 0x40) = 13;
                    break;
            }
            func_020e1b44();
            break;
    }
    func_020e1564(20);
}
