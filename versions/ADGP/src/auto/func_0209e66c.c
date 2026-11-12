/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020ed424 from projets/nintendogs-shiba-friends/src/donor/func_020ed424.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02141f78[];
extern s32 data_02158ffc[];
extern u32 data_02158fa8;
extern u32 data_02158ed4;
extern s32 data_02159004[];
extern void func_020a2424(s32, s32);
extern void func_0206d114(u8 *, s32, s32);
extern void func_020e13a4(u8 *, u32, s32, s32, s32);
extern void func_02073738(s32 *, s32, s32);
extern void func_02071260(s32 *, s32, s32);
extern void func_020737d0(s32 *, s32);
extern void func_02070f98(s32 *, s32, s32);
extern void func_020711c0(s32 *, s32, s32);
u32 func_0209e66c(s32 param_1, s32 param_2, s32 param_3) {
    s32 *piVar1;
    s32 *piVar2;
    u32 ub;
    u32 uVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    u32 uVar7;
    u32 *puVar8;

    piVar1 = data_02158ffc;
    iVar6  = data_02141f78[param_1];
    if (param_2 < 0) {
        param_2 = 0;
    } else if (param_2 > 0x7f) {
        param_2 = 0x7f;
    }
    iVar5 = 0;
    do {
        iVar4                                       = iVar5 * 2;
        *(s16 *) ((u8 *) piVar1 + iVar5 * 2 + 0x12) = -1;
        iVar5                                       = (iVar5 + 1) * 0x10000 >> 0x10;
    } while (iVar5 < 3);
    if ((iVar6 != 0) && (*(u8 *) (iVar6 + 1) == '0')) {
        *(s16 *) (piVar1 + 0xc) = (s16) param_2;
        iVar4                   = param_2 * *(s32 *) (iVar6 + 4);
        piVar1[0xf]             = (iVar4 * 0x100) / 127;
        func_020a2424(0x30, 4);
        if (param_1 == 100) {
            puVar8 = (u32 *) data_02158fa8;
            func_0206d114((u8 *) puVar8, 0, 0x9c4c);
            func_020e13a4((u8 *) puVar8, data_02158ed4, 0x5d, 0, param_2);
        } else {
            ub = (u32) data_02159004;
            func_02073738((s32 *) ub, 0x30, 6);
            func_02071260((s32 *) ub, 0x7f, 0);
            func_02071260((s32 *) ub, 0x5f, 300);
        }
        func_020737d0(piVar1, *(s16 *) (iVar6 + 2));
        func_02070f98(piVar1, 0xf, *(s16 *) (piVar1 + 0xc));
        func_02071260(piVar1, param_3, 0);
        piVar2 = data_02158ffc;
        func_020711c0(piVar1, 0xffff, 0x7f);
        uVar3 = 0xffff;
        uVar7 = 0;
        do {
            if (((u16) (1 << uVar7) & uVar3) != 0) {
                *(s32 *) ((u8 *) piVar2 + uVar7 * 4 + 0x5c) = 0x7f000;
            }
            uVar7 = (u32) ((s32) ((uVar7 + 1) * 0x10000) >> 0x10);
        } while ((s32) uVar7 < 0x10);
        piVar1[0x10]          = 1;
        *(s16 *) (piVar1 + 3) = (s16) param_3;
    }
    return 1;
}
