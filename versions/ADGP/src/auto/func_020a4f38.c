/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a4f38 from projets/nintendogs-shiba-friends/src/donor/func_020a4f38.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed short s16;
extern int data_02159288;
extern u64 func_02080e7c(void);
extern u16 *func_02097270(u16 *a, u32 *b, int c);
extern u16 *func_02044ccc(int a);
extern void func_02044a30(int a, int b);
extern void func_0208c89c(u16 *a, u32 b, u16 c);
void func_020a4f38(int param_1) {
    u16 *puVar2;
    int iVar3;
    s16 iVar4;
    u16 *puVar5;
    u32 local_20;

    local_20 = (u32) func_02080e7c();
    iVar3    = data_02159288;
    iVar4    = 0;
    if (*(s16 *) (iVar3 + 0x20) <= 0) {
        return;
    }
    do {
        puVar5 = *(u16 **) (iVar3 + iVar4 * 4 + 0x24);
        puVar2 = func_02044ccc(iVar4);
        func_02097270(puVar5, &local_20, param_1);
        func_02044a30((s16) iVar4, (int) puVar5);
        if (puVar2 != ((void *) 0)) {
            func_0208c89c(puVar2, (u32) *puVar5, *(u8 *) ((u8 *) puVar5 + 2));
        }
        iVar3 = data_02159288;
        iVar4 = iVar4 + 1;
    } while (iVar4 < *(s16 *) (iVar3 + 0x20));
}
