/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a01cc from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020a01cc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern s16 data_0212ba68[];
extern u8 data_0215422c[];
extern u8 data_0215433c[];
extern void func_020721a0(int *a, int b);
extern u32 func_02072278(int *a);
extern void func_02073034(int a, int *b);
extern void func_020733c0(void *a, int b);
void func_0208e718(int param_1) {
    u8 *r7;
    u8 *r6;
    int uVar5;
    int *piVar4;
    u32 uVar3;

    r7     = data_0215422c;
    r6     = data_0215433c;
    uVar5  = data_0212ba68[param_1];
    piVar4 = *(int **) (r7 + 4);
    if (uVar5 != -1) {
        if (*(s16 *) (r7 + 0x16) != -1) {
            func_020721a0(piVar4, *(s16 *) (r7 + 0x16));
        }
        uVar3                = func_02072278(piVar4);
        *(s16 *) (r7 + 0x16) = (s16) uVar3;
        func_02073034(uVar5, piVar4);
        func_020733c0(r6, uVar5);
        ((int *) r6)[3] = 1;
    }
}
