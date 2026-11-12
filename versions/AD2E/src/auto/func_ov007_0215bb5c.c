/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_ov007_0215dac8 from https://github.com/chasmlol/nintendogs-decomp src/overlays/ov007/func_ov007_0215dac8.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_ov007_0215e7e0;
extern void func_020bf8c0(void);
extern s32 func_020c080c(void);
void func_ov007_0215bb5c(void) {
    s32 s;
    s32 r;

    if (*(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x34) != 0) {
        *(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x34) = 0;
        *(u16 *) (*(u8 **) &data_ov007_0215e7e0 + 48)   = 0;
        *(u16 *) (*(u8 **) &data_ov007_0215e7e0 + 50)   = 0;
    }
    s = *(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x28);
    switch (s) {
        case 0:
        case 1:
            goto fin;
        case 2:
        case 3:
            goto caseB;
        case 4:
            goto caseA;
        default:
            goto fin;
    }
caseA:
    func_020bf8c0();
    r = func_020c080c();
    switch (r) {
        case 0:
        case 1:
        case 2:
            goto fin;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            goto bodyA;
        default:
            goto fin;
    }
bodyA:
    *(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x28) = 4;
    *(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x2c) = 1;
    if (*(s16 *) (*(u8 **) &data_ov007_0215e7e0 + 0x38) == 0) {
        *(u16 *) (*(u8 **) &data_ov007_0215e7e0 + 0x38) = 1;
    }
    return;
caseB:
    func_020bf8c0();
    r = func_020c080c();
    switch (r) {
        case 0:
        case 1:
        case 2:
            goto fin;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            goto bodyB;
        default:
            goto fin;
    }
bodyB:
    *(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x28) = 4;
    *(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x2c) = 1;
    if (*(s16 *) (*(u8 **) &data_ov007_0215e7e0 + 0x38) == 0) {
        *(u16 *) (*(u8 **) &data_ov007_0215e7e0 + 0x38) = 1;
    }
fin:
    return;
}
