/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_ov006_0215d7f8 from https://github.com/chasmlol/nintendogs-decomp src/overlays/ov006/func_ov006_0215d7f8.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_02085664(u8 *p);
extern u8 *data_0214b6f8;
void func_020840e4(u8 *param_1) {
    s32 iVar1 = func_02085664(param_1);
    if (iVar1 != 0) {
        *(u32 *) (data_0214b6f8 + 0x28) = 0;
    }
}
