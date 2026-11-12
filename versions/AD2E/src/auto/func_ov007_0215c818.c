/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02120cbc from projets/nintendogs-shiba-friends/src/donor/func_02120cbc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *data_ov007_0215e7fc;
extern u8 data_ov007_0215e5b8[];
extern s32 func_ov007_0215bb48(void);
extern void func_0206f850(u32 a, u32 b, void *c);
extern void func_0206fe14(void *a, u32 b, void *c, s32 d, s32 e, s32 f);
extern s32 func_0206f68c(void *a, u32 b);
extern void func_ov007_0215ba14(u32 a, u32 b);
extern void func_0206f788(void *a);
extern u16 func_ov007_0215bb3c(void);
extern void func_02070008(u32 a);
extern void func_0206fc80(u32 a);
extern void func_0206f6c4(void);
extern u32 func_0206f5f4(void *a, u32 b);
extern void func_ov007_0215b974(u32 a, u32 b);
extern void func_ov007_0215c54c(void);
void func_ov007_0215c818(u16 *param_1) {
    s32 iVar6;
    s32 sVar5;
    u16 uVar5;
    u32 uVar7;
    s32 i;
    u32 z;

    iVar6 = func_ov007_0215bb48();
    uVar5 = *param_1;
    sVar5 = uVar5;
    if (sVar5 > 1) {
        goto LAB_sw;
    }
    if (sVar5 == 1) {
        goto LAB_1d4;
    }
    return;
LAB_sw:
    switch (sVar5) {
        case 8:
            if (iVar6 != 2) {
                return;
            }
            func_0206f850(0x200, 0x200, func_ov007_0215c54c);
            *(u16 *) (data_ov007_0215e7fc + 0x10a) = 2;
            i                                      = 0;
            *(u32 *) (data_ov007_0215e7fc + 0x10c) = i;
            *(u32 *) (data_ov007_0215e7fc + 0x110) = i;
            z                                      = i;
            do {
                ((u32 *) (data_ov007_0215e7fc + 0x40))[i] = z;
                i                                         = i + 1;
            } while (i < 16);
            *(u32 *) (data_ov007_0215e7fc + 0x44) = *(u32 *) (data_ov007_0215e7fc + 0x120);
            func_0206fe14(data_ov007_0215e7fc + 8, 0x438, data_ov007_0215e5b8, *(s32 *) (data_ov007_0215e7fc + 0x118),
                          *(s32 *) (data_ov007_0215e7fc + 0x11c), 0);
            if (*(u16 *) (param_1 + 4) != 7) {
                return;
            }
            uVar5 = (u16) func_0206f68c(*(void **) (data_ov007_0215e7fc + 0x3c), 0x200);
            func_ov007_0215ba14(*(u32 *) (data_ov007_0215e7fc + 0x3c), (u32) uVar5);
            return;
        case 9:
        case 10:
        case 11:
            goto LAB_end;
        case 12:
            func_0206f788(func_ov007_0215c54c);
            *(u16 *) (data_ov007_0215e7fc + 0x10a) = 1;
            i                                      = 0;
            *(u32 *) (data_ov007_0215e7fc + 0x10c) = i;
            *(u32 *) (data_ov007_0215e7fc + 0x110) = i;
            z                                      = i;
            do {
                ((u32 *) (data_ov007_0215e7fc + 0x40))[i] = z;
                i                                         = i + 1;
            } while (i < 16);
            *(u32 *) (data_ov007_0215e7fc + 0x40) = *(u32 *) (data_ov007_0215e7fc + 0x120);
            func_0206fe14(data_ov007_0215e7fc + 8, 0x438, data_ov007_0215e5b8, *(s32 *) (data_ov007_0215e7fc + 0x118),
                          *(s32 *) (data_ov007_0215e7fc + 0x11c), 0);
            uVar5 = func_ov007_0215bb3c();
            func_02070008((u32) uVar5);
            return;
        case 14:
            goto LAB_a10;
        case 15:
            goto LAB_f;
        default:
            goto LAB_end;
    }
LAB_1d4:
    func_0206fc80(0xffff);
    func_0206f6c4();
    *(u32 *) (data_ov007_0215e7fc + 4) = 0;
LAB_a10:
    if (*(u16 *) (param_1 + 2) != 10) {
        return;
    }
    if (iVar6 == 2) {
        uVar5 = (u16) func_0206f68c(*(void **) (data_ov007_0215e7fc + 0x3c), 0x200);
        func_ov007_0215ba14(*(u32 *) (data_ov007_0215e7fc + 0x3c), (u32) uVar5);
        return;
    }
    if (iVar6 != 3) {
        return;
    }
    uVar7 = (u16) func_0206f5f4(*(void **) (data_ov007_0215e7fc + 0x3c), 0x200);
    func_ov007_0215b974(*(u32 *) (data_ov007_0215e7fc + 0x3c), uVar7);
    return;
LAB_f:
    if (iVar6 == 2) {
        uVar5 = (u16) func_0206f68c(*(void **) (data_ov007_0215e7fc + 0x3c), 0x200);
        func_ov007_0215ba14(*(u32 *) (data_ov007_0215e7fc + 0x3c), (u32) uVar5);
        return;
    }
    if (iVar6 != 3) {
        return;
    }
    uVar7 = (u16) func_0206f5f4(*(void **) (data_ov007_0215e7fc + 0x3c), 0x200);
    func_ov007_0215b974(*(u32 *) (data_ov007_0215e7fc + 0x3c), uVar7);
LAB_end:
    return;
}
