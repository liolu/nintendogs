/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020815b0 from projets/nintendogs-shiba-friends/src/donor/func_020815b0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_020820cc(u32 a);
extern void func_020821b8(int p, void *q);
extern void func_02082f38(int p, void *q);
extern void func_020826d8(int p, void *q);
void func_020815b0(int param_1) {
    int iVar5;
    u32 *puVar3;
    void (*pcVar2)(int, void *);
    u32 *piVar4;
    u32 uVar1;

    pcVar2 = (void (*)(int, void *)) 0;
    iVar5  = *(int *) (param_1 + 0x34);
    puVar3 = *(u32 **) (iVar5 + 0x18);
    if (((*(u32 *) (*puVar3)) << 15) >> 31 == 0) {
        return;
    }
    func_020820cc((u32) * (u8 *) (puVar3[5] + 0xf) * 20 + *(u32 *) (param_1 + 0x20));
    uVar1 = ((u32) (*(u16 *) puVar3[5]) << 23) >> 30;
    switch (uVar1) {
        case 0:
            pcVar2 = (void (*)(int, void *)) func_02082f38;
            break;
        case 1:
            pcVar2 = (void (*)(int, void *)) func_020826d8;
            break;
        case 2:
            pcVar2 = (void (*)(int, void *)) func_020821b8;
            break;
    }
    piVar4 = *(u32 **) (iVar5 + 0x10);
    if (piVar4 == (u32 *) 0) {
        return;
    }
    do {
        pcVar2(param_1, piVar4);
        piVar4 = (u32 *) *piVar4;
    } while (piVar4 != (u32 *) 0);
}
