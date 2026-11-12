/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a8410 from projets/nintendogs-shiba-friends/src/donor/func_020a8410.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021538d8;
extern int func_020a8564(int a, int *b, void *c);
extern void func_020e54cc(int a, int b);
extern void func_0209deb4(int a, int b);
extern void func_020e49a0(int a);
void func_020a8410(int param_1) {
    s16 sVar1;
    int iVar3;
    int local_0;

    sVar1   = *(s16 *) (data_021538d8 + 86);
    local_0 = 0;
    if (*(s16 *) (data_021538d8 + 88) != -2) {
        return;
    }
    *(s16 *) (data_021538d8 + 88) = (s16) param_1;
    *(s16 *) (data_021538d8 + 94) = 0;
    if (*(s16 *) (data_021538d8 + 88) > 0) {
        iVar3                         = func_020a8564(param_1, &local_0, data_021538d8 + 96);
        *(s16 *) (data_021538d8 + 92) = (s16) iVar3;
        *(s16 *) (data_021538d8 + 86) = *(s16 *) (data_021538d8 + 86) + *(s16 *) (data_021538d8 + 92);
        if (*(s16 *) (data_021538d8 + 86) > 0x270f) {
            *(s16 *) (data_021538d8 + 86) = 0x270f;
        }
    } else {
        func_020a8564(param_1, &local_0, data_021538d8 + 96);
    }
    if ((*(u32 *) (data_021538d8 + 0x20) & 0x10) == 0) {
        return;
    }
    iVar3 = *(s16 *) (data_021538d8 + 86) - sVar1;
    switch (*(s16 *) (data_021538d8 + 88) + 1) {
        case 0:
        case 1:
            func_020e54cc(3, iVar3);
            func_0209deb4(8, local_0);
            break;
        case 2:
            func_020e54cc(2, iVar3);
            func_0209deb4(9, iVar3);
            break;
        case 3:
            func_020e54cc(1, iVar3);
            func_0209deb4(10, iVar3);
            break;
    }
    func_020e49a0(9);
}
