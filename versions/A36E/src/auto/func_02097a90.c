/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209a66c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209a66c.c (license: none), reused by
 * tools/donor_match.py */
typedef signed short s16;
extern int data_021534fc;
extern void func_02097b54(int a);
extern int func_0211e8f8(void);
extern void func_0211c244(void);
extern int func_0211bf7c(void);
extern void func_0211ea50(void);
extern int func_0211db14(void);
extern void func_0211ea08(void);
void func_02097a90(void) {
    s16 *psVar4;
    s16 sVar2;
    int iVar3;
    int bVar1;

    psVar4 = (s16 *) data_021534fc;
    sVar2  = *psVar4;
    if (sVar2 != 0) {
        switch (sVar2) {
            case 1:
                func_02097b54((int) psVar4);
                break;
            case 2:
                iVar3 = func_0211e8f8();
                if (iVar3 == 1) {
                    func_0211c244();
                    *psVar4 = 3;
                } else {
                    iVar3 = func_0211e8f8();
                    if (iVar3 != 5) {
                        goto nz;
                    }
                    switch (func_0211bf7c()) {
                        case 0x14:
                            bVar1 = 1;
                            goto jn;
                        default:
                            break;
                    }
                nz:
                    bVar1 = 0;
                jn:
                    if (bVar1) {
                        func_0211ea50();
                    }
                }
                break;
        }
    }
    iVar3 = func_0211db14();
    if (iVar3 != 0) {
        func_0211ea08();
    }
}
