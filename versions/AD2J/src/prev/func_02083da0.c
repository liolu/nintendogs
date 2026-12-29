/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_ov006_0215d4b4 from https://github.com/chasmlol/nintendogs-decomp src/overlays/ov006/func_ov006_0215d4b4.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_0214b6f8;
extern s32 func_020857fc(u32 p);
void func_02083da0(u32 param_1) {
    if (func_020857fc(param_1) != 0) {
        *(u32 *) (*(u8 **) &data_0214b6f8 + 0x28) = 1;
    }
}
