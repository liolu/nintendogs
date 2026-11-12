/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210e3f4 from projets/nintendogs-shiba-friends/src/donor/func_0210e3f4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed short s16;
extern int data_0215a044;
extern u64 func_02080978(void);
extern u16 *func_020d2394(u16 *a, u32 *b, int c);
extern u16 *func_020449ac(int a);
extern void func_02044710(int a, int b);
extern void func_020c7b00(u16 *a, u32 b, u16 c);
void func_0210e3f4(int param_1) {
    u16 *puVar2;
    int iVar3;
    s16 iVar4;
    u16 *puVar5;
    u32 local_20;

    local_20 = (u32) func_02080978();
    iVar3    = data_0215a044;
    iVar4    = 0;
    if (*(s16 *) (iVar3 + 0x20) <= 0) {
        return;
    }
    do {
        puVar5 = *(u16 **) (iVar3 + iVar4 * 4 + 0x24);
        puVar2 = func_020449ac(iVar4);
        func_020d2394(puVar5, &local_20, param_1);
        func_02044710((s16) iVar4, (int) puVar5);
        if (puVar2 != ((void *) 0)) {
            func_020c7b00(puVar2, (u32) *puVar5, *(u8 *) ((u8 *) puVar5 + 2));
        }
        iVar3 = data_0215a044;
        iVar4 = iVar4 + 1;
    } while (iVar4 < *(s16 *) (iVar3 + 0x20));
}
