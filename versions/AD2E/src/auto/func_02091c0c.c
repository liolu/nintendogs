/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020f23cc from projets/nintendogs-shiba-friends/src/donor/func_020f23cc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_0215422c;
extern u32 data_0214d750;
extern u32 data_0212baf0;
extern u32 data_0212bc10;
extern u32 data_0212bb90;
extern u32 data_0212bc90;
extern u32 data_0212bb10;
extern u32 func_0208ee68(u8 *p);
u8 func_02091c0c(u8 *param_1) {
    u8 *iVar1;
    u32 uVar2;
    u8 *r0;

    r0    = (u8 *) data_0214d750 + 28;
    uVar2 = *(u16 *) ((u8 *) &data_0215422c + 24);
    if (uVar2 == 0x18) {
        iVar1 = (u8 *) &data_0212baf0 + func_0208ee68(r0) * 4;
    } else {
        switch (*(u32 *) (r0 + 4)) {
            case 3:
            case 4:
            case 5:
                iVar1 = (u8 *) &data_0212bc10 + uVar2 * 4;
                break;
            case 6:
            case 7:
            case 8:
                iVar1 = (u8 *) &data_0212bb90 + uVar2 * 4;
                break;
            case 9:
            case 10:
            case 11:
                iVar1 = (u8 *) &data_0212bc90 + uVar2 * 4;
                break;
            case 1:
            case 2:
            case 12:
                iVar1 = (u8 *) &data_0212bb10 + uVar2 * 4;
                break;
            case 0:
            default:
                iVar1 = (u8 *) &data_0212bc10 + uVar2 * 4;
                break;
        }
    }
    return *(u8 *) (iVar1 + (u32) param_1);
}
