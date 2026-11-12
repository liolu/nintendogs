/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020baeac from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020baeac.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_021592a8;
extern s32 func_01ffdb08(s32 a);
extern s32 func_0202817c(s32 a);
extern void func_02094078(s16 *a, s32 b);
void func_020baf18(void) {
    s32 iVar1;
    s16 local_10[4];

    iVar1       = func_01ffdb08(*(s16 *) (data_021592a8 + 0x11c));
    iVar1       = func_0202817c(iVar1);
    local_10[0] = 0;
    local_10[1] = 100;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 101;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 102;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 103;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 104;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 105;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 106;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 56;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 53;
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 0;
    func_02094078(local_10, 1);
    switch (*(u8 *) (iVar1 + 3)) {
        case 1:
            local_10[0] = 1;
            local_10[1] = 5;
            break;
        default:
            local_10[0] = 1;
            local_10[1] = 4;
            break;
    }
    func_02094078(local_10, 1);
    local_10[0] = 0;
    local_10[1] = 69;
    func_02094078(local_10, 1);
}
