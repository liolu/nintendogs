/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210b50c from projets/nintendogs-shiba-friends/src/donor/func_0210b50c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0214805c;
extern u32 data_0214806c;
extern u32 data_02148080;
extern u32 data_02148094;
extern u32 data_021480a8;
extern u32 data_021480b8;
extern u32 data_021480cc;
extern u32 data_021480e0;
extern u32 data_021480f4;
extern u32 data_02148104;
extern u32 data_02148118;
extern u32 data_0214812c;
extern u32 data_02148140;
extern u32 data_02148150;
extern u32 data_02148160;
extern u32 data_02148170;
extern void func_020fc6e0(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_0210b50c(u32 param_1, u32 *param_2) {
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
            func_020fc6e0(0, (u32) &data_0214805c, (u32) &data_0214806c, (u32) &data_02148080, (u32) &data_02148094);
            return;
        case 2:
            func_020fc6e0(0, (u32) &data_021480a8, (u32) &data_021480b8, (u32) &data_021480cc, (u32) &data_021480e0);
            return;
        case 3:
            func_020fc6e0(0, (u32) &data_021480f4, (u32) &data_02148104, (u32) &data_02148118, (u32) &data_0214812c);
            return;
        case 4:
            func_020fc6e0(0, (u32) &data_02148140, (u32) &data_02148150, (u32) &data_02148160, (u32) &data_02148170);
    }
    return;
}
