/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e4a98 from projets/nintendogs-shiba-friends/src/donor/func_020e4a98.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02144cc0;
extern u32 data_02144cd0;
extern u32 data_02144ce4;
extern u32 data_02144cf8;
extern u32 data_02144d0c;
extern u32 data_02144d1c;
extern u32 data_02144d30;
extern u32 data_02144d44;
extern u32 data_02144d58;
extern u32 data_02144d68;
extern u32 data_02144d7c;
extern u32 data_02144d90;
extern u32 data_02144da4;
extern u32 data_02144db4;
extern u32 data_02144dc4;
extern u32 data_02144dd4;
extern void func_020d6158(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020e4a98(u32 param_1, u32 *param_2) {
    s32 iVar1;
    param_2[1] = param_1;
    iVar1      = (s32) param_2[1];
    if (iVar1 < 1) {
        return;
    }
    if (4 < iVar1) {
        return;
    }
    switch (iVar1) {
        case 0:
            break;
        case 1:
            func_020d6158(0, (u32) &data_02144cc0, (u32) &data_02144cd0, (u32) &data_02144ce4, (u32) &data_02144cf8);
            return;
        case 2:
            func_020d6158(0, (u32) &data_02144d0c, (u32) &data_02144d1c, (u32) &data_02144d30, (u32) &data_02144d44);
            return;
        case 3:
            func_020d6158(0, (u32) &data_02144d58, (u32) &data_02144d68, (u32) &data_02144d7c, (u32) &data_02144d90);
            return;
        case 4:
            func_020d6158(0, (u32) &data_02144da4, (u32) &data_02144db4, (u32) &data_02144dc4, (u32) &data_02144dd4);
    }
    return;
}
