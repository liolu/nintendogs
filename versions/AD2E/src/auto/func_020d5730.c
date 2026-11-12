/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0209a66c from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0209a66c.c (license: none), reused by
 * tools/donor_match.py */
typedef signed short s16;
extern int data_02159e6c;
extern void func_020d57f4(int a);
extern int func_020c189c(void);
extern void func_020bf148(void);
extern int func_020bee8c(void);
extern void func_020c19f4(void);
extern int func_020c0ab8(void);
extern void func_020c19ac(void);
void func_020d5730(void) {
    s16 *psVar4;
    s16 sVar2;
    int iVar3;
    int bVar1;

    psVar4 = (s16 *) data_02159e6c;
    sVar2  = *psVar4;
    if (sVar2 != 0) {
        switch (sVar2) {
            case 1:
                func_020d57f4((int) psVar4);
                break;
            case 2:
                iVar3 = func_020c189c();
                if (iVar3 == 1) {
                    func_020bf148();
                    *psVar4 = 3;
                } else {
                    iVar3 = func_020c189c();
                    if (iVar3 != 5) {
                        goto nz;
                    }
                    switch (func_020bee8c()) {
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
                        func_020c19f4();
                    }
                }
                break;
        }
    }
    iVar3 = func_020c0ab8();
    if (iVar3 != 0) {
        func_020c19ac();
    }
}
