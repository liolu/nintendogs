/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a01cc from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020a01cc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern s16 data_0212ec3c[];
extern u8 data_02153508[];
extern u8 data_02153618[];
extern void func_02071890(int *a, int b);
extern u32 func_02071968(int *a);
extern void func_02072724(int a, int *b);
extern void func_02072ab0(void *a, int b);
void func_0209d55c(int param_1) {
    u8 *r7;
    u8 *r6;
    int uVar5;
    int *piVar4;
    u32 uVar3;

    r7     = data_02153508;
    r6     = data_02153618;
    uVar5  = data_0212ec3c[param_1];
    piVar4 = *(int **) (r7 + 4);
    if (uVar5 != -1) {
        if (*(s16 *) (r7 + 0x16) != -1) {
            func_02071890(piVar4, *(s16 *) (r7 + 0x16));
        }
        uVar3                = func_02071968(piVar4);
        *(s16 *) (r7 + 0x16) = (s16) uVar3;
        func_02072724(uVar5, piVar4);
        func_02072ab0(r6, uVar5);
        ((int *) r6)[3] = 1;
    }
}
