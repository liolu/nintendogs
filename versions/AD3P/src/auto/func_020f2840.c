/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_loop_invariants off" */
/* func_020f27e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02133024[];
extern u8 data_0213301c[];
extern u8 data_0213302c[];
extern u8 data_02133010[];
extern u8 data_02133040[];
extern u8 data_02133020[];

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk5;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
    u8 unk_29;
    s8 unk_2a;
    u8 unk_2b[0x65];
    u8 unk_90;
    u8 unk_91;
    s8 unk_92;
    u8 unk_93;
    s8 unk_94;
    s8 unk_95;
    u8 unk_96[0x50];
    s8 unk_e6;
    u8 unk_e7;
    s8 unk_e8;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
} Obj;

extern u8 *data_0215bca8;
extern u8 data_0214ef24[];
extern s8 data_02133034[];
extern u8 data_02158e70[];
extern u8 *data_02158ec4;
extern u8 *data_02158ec8;

extern u32 func_021121f0(s32 a, s32 b, s32 c);
extern void func_020a1b40(s32 a);
extern void func_02117970(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
extern s32 func_021178c8(u8 *p, s32 a, s32 b);
extern s32 func_021177c0(u8 *p);
extern void func_02112920(s32 a, s32 b, s32 c, s32 d);
extern void func_02112668(s32 a, s32 b, s32 c);
extern void func_02109168(void);
extern void func_021091d8(void);
extern void func_020df598(u32 a);
extern BOOL func_0208db58(void);
extern s32 func_020d6fbc(void);
extern void func_02097b4c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020d6ff0(void);
extern void func_020d7004(void);
extern void func_02093e74(u8 *p);
extern void func_020fde08(s32 a);

void func_020f2840(s32 *param_1) {
    u8 bVar1;
    u32 uVar6;
    s32 iVar13;
    s32 unaff_r7;
    s32 cVar3;
    s32 iVar7;
    s32 local_34;
    u32 bV2;
    s32 local_2c;
    s32 iIn;
    s8 *pbVar9;
    u8 *pbVar12;
    s32 iVar8;
    s32 iVar9;
    s32 iVar10;
    s32 iVar11;
    s32 flag;
    s32 flag_w2;
    s32 k;
    u8 *pOff;

    pOff     = (u8 *) param_1 + 0x1c94;
    *param_1 = param_1[1];
    switch (*param_1) {
        case 0:
            flag = 1;
            param_1[3] -= 0x6aaa;
            iVar13 = param_1[3];
            if (iVar13 <= 0) {
                param_1[3] = 0;
            } else {
                flag = 0;
            }
            param_1[4] = param_1[4] + 0xb60;
            iVar8      = param_1[4];
            if (iVar8 >= 0x10000) {
                param_1[4] = 0x10000;
            } else {
                flag = 0;
            }
            if (flag != 0) {
                param_1[1] = 1;
            }
            break;
        case 1:
            flag = 1;
            param_1[5] -= 0x8000;
            iVar13 = param_1[5];
            if (iVar13 <= 0) {
                param_1[5] = 0;
            } else {
                flag = 0;
            }
            param_1[7] = param_1[7] + 0x1111;
            iVar8      = param_1[7];
            if (iVar8 >= 0x10000) {
                param_1[7] = 0x10000;
            } else {
                flag = 0;
            }
            if (flag != 0) {
                param_1[1] = 2;
            }
            break;
        case 2:
            param_1[9] -= 0x3000;
            if (param_1[9] <= 0) {
                param_1[9] = 0;
                param_1[1] = 3;
            }
            break;
        case 3:
            if (((Obj *) data_0215bca8)->unk_4860 != 0) {
                bVar1 = data_0214ef24[0];
                bV2   = data_0214ef24[1];
                uVar6 = func_021121f0(2, bVar1, bV2);
                if ((((Unk1 *) data_0214ef24)->unk_02 & 2) != 0) {
                    iVar13 = -1;
                    k      = 0;
                    do {
                        if (uVar6 == data_02133024[k * 2]) {
                            iVar13   = k;
                            unaff_r7 = -1;
                        } else if (uVar6 == *(u8 *) ((u32) data_02133024 + (u32) k * 2 + 1)) {
                            iVar13   = k;
                            unaff_r7 = 1;
                        }
                        k = k + 1;
                    } while (k < 4);
                    iVar7 = -1;
                    if (iVar13 != -1) {
                        switch (iVar13) {
                            case 0:
                                cVar3 = ((Unk2 *) param_1)->unk_95;
                                break;
                            case 3:
                                cVar3 = ((Unk2 *) param_1)->unk_94;
                                break;
                            case 1:
                                cVar3 = ((Unk2 *) param_1)->unk_90 - 1;
                                break;
                            case 2:
                                cVar3 = ((Unk2 *) param_1)->unk_92;
                                break;
                        }
                        cVar3 = cVar3 + unaff_r7;
                        if (cVar3 < 0) {
                            cVar3 = data_0213301c[iVar13] - 1;
                        }
                        if (cVar3 >= data_0213301c[iVar13]) {
                            cVar3 = 0;
                        }
                        switch (iVar13) {
                            case 0:
                                *(u8 *) ((u8 *) param_1 + 149) = (u8) cVar3;
                                break;
                            case 3:
                                *(u8 *) ((u8 *) param_1 + 148) = (u8) cVar3;
                                break;
                            case 1:
                                ((Unk2 *) param_1)->unk_90 = (u8) (cVar3 + 1);
                                func_020df598(((Unk2 *) param_1)->unk_90);
                                break;
                            case 2:
                                *(u8 *) ((u8 *) param_1 + 146) = (u8) cVar3;
                                if (cVar3 == 0) {
                                    func_02109168();
                                } else {
                                    func_021091d8();
                                }
                                break;
                        }
                        func_02117970((u8 *) param_1 + 44, 2, (data_0213302c + iVar13 * 2)[(unaff_r7 + 1) >> 1], 1, 1, 2, 0, 0,
                                      0, 10, 0);
                        func_021178c8((u8 *) param_1 + 44, (s16) (bVar1 + 0), (s16) bV2);
                        ((Unk2 *) param_1)->unk_28                                     = (u8) iVar13;
                        ((Unk2 *) param_1)->unk_29                                     = (u8) cVar3;
                        *(u8 *) ((u8 *) param_1 + *(s8 *) ((u8 *) param_1 + 40) + 104) = (u8) (*(s8 *) ((u8 *) param_1 + 41));
                        pbVar9                                                         = data_02133034;
                        pbVar12                                                        = data_0213301c;
                        local_34                                                       = 0;
                        local_2c                                                       = 0;
                        do {
                            iIn = local_2c;
                            if ((s32) *pbVar12 > 0) {
                                do {
                                    if (iIn == *(s8 *) ((u8 *) param_1 + local_34 + 104)) {
                                        func_02112668(2, (u16) pbVar9[iIn], 1);
                                    } else {
                                        func_02112668(2, (u16) pbVar9[iIn], 0);
                                    }
                                    iIn = iIn + 1;
                                } while (iIn < *pbVar12);
                            }
                            pbVar9   = pbVar9 + 3;
                            local_34 = local_34 + 1;
                            pbVar12  = pbVar12 + 1;
                        } while (local_34 < 4);
                        param_1[1] = 4;
                        func_020a1b40(0x19);
                    } else {
                        if (uVar6 == 9) {
                            iVar7 = 0;
                            func_020a1b40(iVar7);
                        }
                        if (uVar6 == 8) {
                            iVar7 = 1;
                            func_020a1b40(iVar7);
                        }
                        if (iVar7 != -1) {
                            func_02117970((u8 *) param_1 + 44, 2, data_02133010[iVar7], 1, 4, 5, 0, 0, 0, 10, 10);
                            func_021178c8((u8 *) param_1 + 44, (s16) (bVar1 + 0), (s16) bV2);
                            *(u8 *) ((u8 *) param_1 + 42) = (u8) iVar7;
                            param_1[1]                    = 4;
                        }
                    }
                }
            }
            break;
        case 4: {
            s32 cVar4;
            if (((Unk2 *) param_1)->unk_2a != -1) {
                iVar13 = func_021177c0((u8 *) param_1 + 44);
                if (iVar13 != 0) {
                    cVar4 = ((Unk2 *) param_1)->unk_2a;
                    if (cVar4 == 0 && ((Unk2 *) param_1)->unk_e8 == 0 && ((u8) (s8) (((Unk2 *) param_1)->unk_94 - 1)) <= 1) {
                        if (func_0208db58() && (iVar13 = func_020d6fbc(), iVar13 != 0)) {
                            func_02097b4c(0xb, 0x30a2, 0, 0, 0);
                            param_1[1] = 5;
                        } else {
                            func_02097b4c(2, 0xc81, 0, 0, 0);
                            param_1[1] = 6;
                        }
                    } else {
                        if ((cVar4 == 0 && ((Unk2 *) param_1)->unk_94 == 0) ||
                            (cVar4 == 1 && ((Unk2 *) param_1)->unk_e8 == 0)) {
                            func_020d6ff0();
                            ((Unk3 *) data_02158e70)->unk_02 = 0;
                        }
                        param_1[1] = 7;
                        func_020a1b40(0x3d);
                    }
                }
            } else {
                iVar13 = func_021177c0((u8 *) param_1 + 44);
                if (iVar13 != 0) {
                    param_1[1] = 3;
                }
            }
            break;
        }
        case 5:
            if (((Unk4 *) data_02158ec4)->unk_a4 != 0) {
                if (((Unk4 *) data_02158ec4)->unk_9a == 0) {
                    func_020d7004();
                    ((Unk3 *) data_02158e70)->unk_02 = 1;
                } else {
                    *(u8 *) ((u8 *) param_1 + 148) = 0;
                }
                param_1[1] = 7;
                func_020a1b40(0x3d);
            }
            break;
        case 6:
            if (((Unk4 *) data_02158ec4)->unk_a4 != 0) {
                param_1[1]                     = 7;
                *(u8 *) ((u8 *) param_1 + 148) = 0;
                func_020a1b40(0x3d);
            }
            break;
        case 7:
            flag_w2    = 1;
            param_1[3] = param_1[3] + 0x6aaa;
            iVar7      = *(s32 *) (param_1 + 3);
            if (iVar7 >= 0x64000) {
                param_1[3] = 0x64000;
            } else {
                flag_w2 = 0;
            }
            param_1[4] -= 0x1111;
            iVar8 = param_1[4];
            if (iVar8 <= 0) {
                param_1[4] = 0;
            } else {
                flag_w2 = 0;
            }
            param_1[6] = param_1[6] + 0x6aaa;
            iVar9      = *(s32 *) (param_1 + 6);
            if (iVar9 >= 0x64000) {
                param_1[6] = 0x64000;
            } else {
                flag_w2 = 0;
            }
            param_1[9] = param_1[9] + 0x6aaa;
            iVar10     = *(s32 *) (param_1 + 9);
            iVar11     = iVar10;
            if (iVar10 >= 0x64000) {
                iVar11     = 0x64000;
                param_1[9] = iVar11;
            } else {
                flag_w2 = 0;
            }
            if (flag_w2 != 0) {
                *(s32 *) pOff = -1;
                if (((Unk2 *) param_1)->unk_2a == 0) {
                    func_02093e74((u8 *) param_1 + 108);
                    if (((Unk2 *) param_1)->unk_95 == 0) {
                        *(u16 *) data_02158ec8 &= ~1;
                    } else {
                        *(u16 *) data_02158ec8 |= 1;
                        ((Unk5 *) data_02158ec8)->unk_08 = 0;
                    }
                }
                if (((Unk2 *) param_1)->unk_2a == 1) {
                    if (((Unk2 *) param_1)->unk_e6 == 0) {
                        func_02109168();
                    } else {
                        func_021091d8();
                    }
                }
                func_020fde08(15);
            }
            break;
        default:
            break;
    }

    iVar13  = 0;
    pbVar12 = data_02133040;
    do {
        func_02112920(2, *pbVar12, (param_1[5] << 4) >> 16, (param_1[6] << 4) >> 16);
        iVar13  = iVar13 + 1;
        pbVar12 = pbVar12 + 1;
    } while (iVar13 < 18);

    {
        u8 *pb2;
        s32 i2;
        pb2 = data_02133020;
        i2  = 0;
        do {
            func_02112920(2, *pb2, (param_1[8] << 4) >> 16, (param_1[9] << 4) >> 16);
            i2  = i2 + 1;
            pb2 = pb2 + 1;
        } while (i2 < 4);
    }
}
