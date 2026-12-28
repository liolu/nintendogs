/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0202819c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

/* frame: 0 l28, 4 u24, 8 u20, 12 i1c, 16 u18, 20 u14 */
typedef struct {
    s32 l28;
    u32 u24;
    u32 u20;
    s32 i1c;
    u32 u18;
    u32 u14;
} Fr;
typedef struct {
    u32 w[3];
} T3;

extern s32 func_ov004_021714b0(s32 a);
extern void func_02063658(void *a, void *b, void *c);
extern s32 func_02063454(void *a);
extern s32 func_020630bc(s32 a, s32 b);
extern void func_01ffdde8(s32 a, void *b, void *c, void *d);
extern u8 *data_0215ca3c;
extern u16 data_0213dac4[];

/* X: the first gate (sVar1 in 4..8, 87, ea in 15..75 or 0x119..316); value in bv */

/* Y: the second gate, value in bv (1 = keep going) */

/* the 0x260 / 0xfa table test and the 0xd2 swap + clamp, shared by the three copies */

void func_0202326c(u8 *p) {
    Fr F;
    s32 iVar3;
    s32 iVar4;
    s32 bVar2;
    s16 sVar1;

    iVar3 = func_ov004_021714b0(*(s8 *) (p + 0x88));
    sVar1 = *(s16 *) (p + 0xf0);
    {
        if (sVar1 < 4) {
            goto g30_a1;
        }
        if (sVar1 > 8) {
            goto g30_a1;
        }
        bVar2 = 1;
        goto g70_a1;
    g30_a1:
        if (sVar1 == 0x57) {
            bVar2 = 1;
            goto g70_a1;
        }
        iVar4 = *(s16 *) (p + 0xea);
        if (iVar4 < 15) {
            goto g54_a1;
        }
        if (iVar4 > 75) {
            goto g54_a1;
        }
        bVar2 = 1;
        goto g70_a1;
    g54_a1:
        if (iVar4 < 0x119) {
            goto g6c_a1;
        }
        if (iVar4 > 316) {
            goto g6c_a1;
        }
        bVar2 = 1;
        goto g70_a1;
    g6c_a1:
        bVar2 = 0;
    g70_a1:;
    };
    if (bVar2) {
        bVar2 = 0;
    } else {
        {
            iVar4 = *(s16 *) (p + 0xea);
            if (iVar4 < 0x478) {
                goto y9c_a2;
            }
            if (iVar4 <= 0x47e) {
                bVar2 = 0;
                goto yd0_a2;
            }
        y9c_a2:
            if (iVar4 < 0x4c7) {
                goto yb8_a2;
            }
            if (iVar4 <= 0x4ca) {
                bVar2 = 0;
                goto yd0_a2;
            }
        yb8_a2:
            if (sVar1 == 83) {
                bVar2 = 0;
                goto yd0_a2;
            }
            if (sVar1 == 84) {
                bVar2 = 0;
            } else {
                bVar2 = 1;
            }
        yd0_a2:;
        };
    }
    if (bVar2) {
        iVar4 = *(s16 *) (p + 0xea);
        if (!(iVar4 >= 0x4a5 && iVar4 <= 0x4a6) && iVar3 != 0) {
            *(T3 *) &F.i1c = *(T3 *) (iVar3 + 0xa8);
            func_02063658(&F.i1c, p + 0x2d0, &F.l28);
            iVar4 = func_02063454(&F.l28);
            iVar3 = iVar4 - *(s32 *) (iVar3 + 0xd8) * 2;
            if (iVar3 > 0) {
                bVar2 = 0;
                F.u24 = 0;
                if (*(u16 *) data_0215ca3c == 9) {
                    {
                        iVar3 = func_020630bc(iVar3, iVar4);
                        func_01ffdde8(iVar3 >> 6, &(F).l28, p + 0x260, p + 0x260);
                        sVar1 = *(s16 *) (p + 0xf0);
                        {
                            if (sVar1 < 4) {
                                goto g30_b1x;
                            }
                            if (sVar1 > 8) {
                                goto g30_b1x;
                            }
                            bVar2 = 1;
                            goto g70_b1x;
                        g30_b1x:
                            if (sVar1 == 0x57) {
                                bVar2 = 1;
                                goto g70_b1x;
                            }
                            iVar4 = *(s16 *) (p + 0xea);
                            if (iVar4 < 15) {
                                goto g54_b1x;
                            }
                            if (iVar4 > 75) {
                                goto g54_b1x;
                            }
                            bVar2 = 1;
                            goto g70_b1x;
                        g54_b1x:
                            if (iVar4 < 0x119) {
                                goto g6c_b1x;
                            }
                            if (iVar4 > 316) {
                                goto g6c_b1x;
                            }
                            bVar2 = 1;
                            goto g70_b1x;
                        g6c_b1x:
                            bVar2 = 0;
                        g70_b1x:;
                        };
                        if (bVar2) {
                            bVar2 = 0;
                        } else {
                            {
                                iVar4 = *(s16 *) (p + 0xea);
                                if (iVar4 < 0x478) {
                                    goto y9c_b1y;
                                }
                                if (iVar4 <= 0x47e) {
                                    bVar2 = 0;
                                    goto yd0_b1y;
                                }
                            y9c_b1y:
                                if (iVar4 < 0x4c7) {
                                    goto yb8_b1y;
                                }
                                if (iVar4 <= 0x4ca) {
                                    bVar2 = 0;
                                    goto yd0_b1y;
                                }
                            yb8_b1y:
                                if (sVar1 == 83) {
                                    bVar2 = 0;
                                    goto yd0_b1y;
                                }
                                if (sVar1 == 84) {
                                    bVar2 = 0;
                                } else {
                                    bVar2 = 1;
                                }
                            yd0_b1y:;
                            };
                        }
                        if ((bVar2) && (data_0213dac4[*(s16 *) (p + 0xfa)] <= data_0213dac4[6])) {
                            *(s16 *) (p + 0xfa) = 6;
                        }
                        {
                            u8 one  = 1;
                            iVar3   = (*(s16 *) (*(s32 *) (p + 0x9e8) + 0x22) + 5) * 0x10000 >> 0x10;
                            p[0xd2] = one;
                            if (iVar3 < 0) {
                                iVar3 = 0;
                            }
                            if (iVar3 > 0x2710) {
                                iVar3 = 0x2710;
                            }
                            *(s16 *) (*(s32 *) (p + 0x9e8) + 0x22) = (s16) iVar3;
                        }
                    };
                } else {
                    {
                        s32 q = *(s16 *) (p + 0xea);
                        if (q >= 0x480 && q <= 0x4d2) {
                            bVar2 = 1;
                        }
                    }
                    if (bVar2) {
                        {
                            iVar3 = func_020630bc(iVar3, iVar4);
                            func_01ffdde8(iVar3 >> 6, &(F).l28, p + 0x260, p + 0x260);
                            sVar1 = *(s16 *) (p + 0xf0);
                            {
                                if (sVar1 < 4) {
                                    goto g30_b2x;
                                }
                                if (sVar1 > 8) {
                                    goto g30_b2x;
                                }
                                bVar2 = 1;
                                goto g70_b2x;
                            g30_b2x:
                                if (sVar1 == 0x57) {
                                    bVar2 = 1;
                                    goto g70_b2x;
                                }
                                iVar4 = *(s16 *) (p + 0xea);
                                if (iVar4 < 15) {
                                    goto g54_b2x;
                                }
                                if (iVar4 > 75) {
                                    goto g54_b2x;
                                }
                                bVar2 = 1;
                                goto g70_b2x;
                            g54_b2x:
                                if (iVar4 < 0x119) {
                                    goto g6c_b2x;
                                }
                                if (iVar4 > 316) {
                                    goto g6c_b2x;
                                }
                                bVar2 = 1;
                                goto g70_b2x;
                            g6c_b2x:
                                bVar2 = 0;
                            g70_b2x:;
                            };
                            if (bVar2) {
                                bVar2 = 0;
                            } else {
                                {
                                    iVar4 = *(s16 *) (p + 0xea);
                                    if (iVar4 < 0x478) {
                                        goto y9c_b2y;
                                    }
                                    if (iVar4 <= 0x47e) {
                                        bVar2 = 0;
                                        goto yd0_b2y;
                                    }
                                y9c_b2y:
                                    if (iVar4 < 0x4c7) {
                                        goto yb8_b2y;
                                    }
                                    if (iVar4 <= 0x4ca) {
                                        bVar2 = 0;
                                        goto yd0_b2y;
                                    }
                                yb8_b2y:
                                    if (sVar1 == 83) {
                                        bVar2 = 0;
                                        goto yd0_b2y;
                                    }
                                    if (sVar1 == 84) {
                                        bVar2 = 0;
                                    } else {
                                        bVar2 = 1;
                                    }
                                yd0_b2y:;
                                };
                            }
                            if ((bVar2) && (data_0213dac4[*(s16 *) (p + 0xfa)] <= data_0213dac4[6])) {
                                *(s16 *) (p + 0xfa) = 6;
                            }
                            {
                                u8 one  = 1;
                                iVar3   = (*(s16 *) (*(s32 *) (p + 0x9e8) + 0x22) + 5) * 0x10000 >> 0x10;
                                p[0xd2] = one;
                                if (iVar3 < 0) {
                                    iVar3 = 0;
                                }
                                if (iVar3 > 0x2710) {
                                    iVar3 = 0x2710;
                                }
                                *(s16 *) (*(s32 *) (p + 0x9e8) + 0x22) = (s16) iVar3;
                            }
                        };
                    } else if (iVar3 > 0x5000) {
                        {
                            iVar3 = func_020630bc(iVar3, iVar4);
                            func_01ffdde8(iVar3 >> 6, &(F).l28, p + 0x260, p + 0x260);
                            sVar1 = *(s16 *) (p + 0xf0);
                            {
                                if (sVar1 < 4) {
                                    goto g30_b3x;
                                }
                                if (sVar1 > 8) {
                                    goto g30_b3x;
                                }
                                bVar2 = 1;
                                goto g70_b3x;
                            g30_b3x:
                                if (sVar1 == 0x57) {
                                    bVar2 = 1;
                                    goto g70_b3x;
                                }
                                iVar4 = *(s16 *) (p + 0xea);
                                if (iVar4 < 15) {
                                    goto g54_b3x;
                                }
                                if (iVar4 > 75) {
                                    goto g54_b3x;
                                }
                                bVar2 = 1;
                                goto g70_b3x;
                            g54_b3x:
                                if (iVar4 < 0x119) {
                                    goto g6c_b3x;
                                }
                                if (iVar4 > 316) {
                                    goto g6c_b3x;
                                }
                                bVar2 = 1;
                                goto g70_b3x;
                            g6c_b3x:
                                bVar2 = 0;
                            g70_b3x:;
                            };
                            if (bVar2) {
                                bVar2 = 0;
                            } else {
                                {
                                    iVar4 = *(s16 *) (p + 0xea);
                                    if (iVar4 < 0x478) {
                                        goto y9c_b3y;
                                    }
                                    if (iVar4 <= 0x47e) {
                                        bVar2 = 0;
                                        goto yd0_b3y;
                                    }
                                y9c_b3y:
                                    if (iVar4 < 0x4c7) {
                                        goto yb8_b3y;
                                    }
                                    if (iVar4 <= 0x4ca) {
                                        bVar2 = 0;
                                        goto yd0_b3y;
                                    }
                                yb8_b3y:
                                    if (sVar1 == 83) {
                                        bVar2 = 0;
                                        goto yd0_b3y;
                                    }
                                    if (sVar1 == 84) {
                                        bVar2 = 0;
                                    } else {
                                        bVar2 = 1;
                                    }
                                yd0_b3y:;
                                };
                            }
                            if ((bVar2) && (data_0213dac4[*(s16 *) (p + 0xfa)] <= data_0213dac4[6])) {
                                *(s16 *) (p + 0xfa) = 6;
                            }
                            {
                                u8 one  = 1;
                                iVar3   = (*(s16 *) (*(s32 *) (p + 0x9e8) + 0x22) + 5) * 0x10000 >> 0x10;
                                p[0xd2] = one;
                                if (iVar3 < 0) {
                                    iVar3 = 0;
                                }
                                if (iVar3 > 0x2710) {
                                    iVar3 = 0x2710;
                                }
                                *(s16 *) (*(s32 *) (p + 0x9e8) + 0x22) = (s16) iVar3;
                            }
                        };
                    }
                }
            } else {
                u8 one  = 1;
                iVar3   = (*(s16 *) (*(s32 *) (p + 0x9e8) + 0x22) - 1) * 0x10000 >> 0x10;
                p[0xd2] = one;
                if (iVar3 < 0) {
                    iVar3 = 0;
                }
                if (iVar3 > 0x2710) {
                    iVar3 = 0x2710;
                }
                *(s16 *) (*(s32 *) (p + 0x9e8) + 0x22) = (s16) iVar3;
            }
            *(T3 *) (p + 0x490) = *(T3 *) &F.l28;
        }
    }
    return;
}
