/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ab2e8 from projets/nintendogs-shiba-friends/src/donor/func_020ab2e8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021592a8;
extern int func_020ab43c(int a, int *b, void *c);
extern void func_02108b74(int a, int b);
extern void func_020a0c40(int a, int b);
extern void func_02107fd4(int a);
void func_020ab2e8(int param_1) {
    s16 sVar1;
    int iVar3;
    int local_0;

    sVar1   = *(s16 *) (data_021592a8 + 86);
    local_0 = 0;
    if (*(s16 *) (data_021592a8 + 88) != -2) {
        return;
    }
    *(s16 *) (data_021592a8 + 88) = (s16) param_1;
    *(s16 *) (data_021592a8 + 94) = 0;
    if (*(s16 *) (data_021592a8 + 88) > 0) {
        iVar3                         = func_020ab43c(param_1, &local_0, data_021592a8 + 96);
        *(s16 *) (data_021592a8 + 92) = (s16) iVar3;
        *(s16 *) (data_021592a8 + 86) = *(s16 *) (data_021592a8 + 86) + *(s16 *) (data_021592a8 + 92);
        if (*(s16 *) (data_021592a8 + 86) > 0x270f) {
            *(s16 *) (data_021592a8 + 86) = 0x270f;
        }
    } else {
        func_020ab43c(param_1, &local_0, data_021592a8 + 96);
    }
    if ((*(u32 *) (data_021592a8 + 0x20) & 0x10) == 0) {
        return;
    }
    iVar3 = *(s16 *) (data_021592a8 + 86) - sVar1;
    switch (*(s16 *) (data_021592a8 + 88) + 1) {
        case 0:
        case 1:
            func_02108b74(3, iVar3);
            func_020a0c40(8, local_0);
            break;
        case 2:
            func_02108b74(2, iVar3);
            func_020a0c40(9, iVar3);
            break;
        case 3:
            func_02108b74(1, iVar3);
            func_020a0c40(10, iVar3);
            break;
    }
    func_02107fd4(9);
}
