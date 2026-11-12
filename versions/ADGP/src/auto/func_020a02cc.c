/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a01cc from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020a01cc.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern s16 data_02132390[];
extern u8 data_02158ed8[];
extern u8 data_02158fe8[];
extern void func_02072588(int *a, int b);
extern u32 func_02072674(int *a);
extern void func_02073444(int a, int *b);
extern void func_020737d0(void *a, int b);
void func_020a02cc(int param_1) {
    u8 *r7;
    u8 *r6;
    int uVar5;
    int *piVar4;
    u32 uVar3;

    r7     = data_02158ed8;
    r6     = data_02158fe8;
    uVar5  = data_02132390[param_1];
    piVar4 = *(int **) (r7 + 4);
    if (uVar5 != -1) {
        if (*(s16 *) (r7 + 0x16) != -1) {
            func_02072588(piVar4, *(s16 *) (r7 + 0x16));
        }
        uVar3                = func_02072674(piVar4);
        *(s16 *) (r7 + 0x16) = (s16) uVar3;
        func_02073444(uVar5, piVar4);
        func_020737d0(r6, uVar5);
        ((int *) r6)[3] = 1;
    }
}
