/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042a18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x8b];
    u8 unk_8b;
    u8 pad_8c[0x1a];
    s8 unk_a6;
    u8 pad_a7[0x26];
    u8 unk_cd;
    u8 pad_ce[0x22];
    s16 unk_f0;
    u8 pad_f2[0x8f2];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Unk2;

typedef struct {
    u8 pad_0[0xf0];
    s16 unk_f0;
} Unk1;

typedef struct {
    u8 pad_0[0x11];
    u8 unk_11;
    u8 pad_12[0xa];
    s16 unk_1c;
    u8 pad_1e[0x8];
    u16 unk_26;
    u8 pad_28[0x4a];
    u8 unk_72;
    u8 pad_73[0x1];
} Obj;

extern void func_0202914c(u8 *p, u32 a, u32 b, u32 c);

void func_020426f8(void) {
    s8 i;
    u8 *obj;
    s32 o;
    Unk2 *o2;
    Obj *ct;
    s32 s;
    s32 pr;
    s32 pq;
    s32 flag;
    s32 t;
    s32 t8;
    u32 k;
    u32 one;
    u32 uv;

    ct = (Obj *) ((u8 *) data_0214b484);
    if (ct->unk_26 == 0) {
        return;
    }
    ct->unk_26 = ct->unk_26 - 1;
    if (ct->unk_26 != 0) {
        return;
    }
    obj = ((u8 *) data_0214b484);

    flag = 0;
    i    = 0;
    do {
        if (i < 0 || i >= 3) {
            o = 0;
        } else {
            o = (s32) * (u8 **) (obj + i * 4 + 0x50);
        }
        if (o != 0) {
            s = ((Unk1 *) o)->unk_f0;
            do {
                if ((s) >= 4 && (s) <= 8) {
                    pr = 1;
                } else if ((s) == 0x57) {
                    pr = 1;
                } else {
                    s32 w_ = *(s16 *) ((u8 *) (o) + 0xe8);
                    if (w_ >= 15 && w_ <= 75) {
                        pr = 1;
                    } else if (w_ >= 0x119 && w_ <= 0x13c) {
                        pr = 1;
                    } else {
                        pr = 0;
                    }
                }
            } while (0);
            if (pr) {
                pq = 0;
            } else {
                do {
                    (o) = *(s16 *) ((u8 *) (o) + 0xe8);
                    if ((o) >= 0x477 && (o) <= 0x47d) {
                        pq = 0;
                    } else if ((o) >= 0x4c6 && (o) <= 0x4c9) {
                        pq = 0;
                    } else if ((s) == 0x53) {
                        pq = 0;
                    } else if ((s) == 0x54) {
                        pq = 0;
                    } else {
                        pq = 1;
                    }
                } while (0);
            }
            if (pq == 0) {
                flag = 0;
                goto L16c;
            }
        }
        i = i + 1;
    } while (i < 3);
    flag = 1;
L16c:
    if (flag == 0) {
        return;
    }

    one = 1;
    k   = 0x10dcd;
    i   = 0;
    do {
        if (i < 0 || i >= 3) {
            (u8 *) o2 = 0;
        } else {
            (u8 *) o2 = *(u8 **) (((u8 *) data_0214b484) + i * 4 + 0x50);
        }
        if ((u8 *) o2 != 0) {
            s32 s2;
            s32 pr2;
            s32 pq2;
            ct = (Obj *) (o2->unk_9e4);
            if (ct->unk_72 != 0 && ct->unk_1c <= data_021383b4[ct->unk_11 - 1] + 1000) {
                s2 = o2->unk_f0;
                do {
                    if ((s2) >= 4 && (s2) <= 8) {
                        pr2 = 1;
                    } else if ((s2) == 0x57) {
                        pr2 = 1;
                    } else {
                        s32 w_ = *(s16 *) ((u8 *) ((u8 *) o2) + 0xe8);
                        if (w_ >= 15 && w_ <= 75) {
                            pr2 = 1;
                        } else if (w_ >= 0x119 && w_ <= 0x13c) {
                            pr2 = 1;
                        } else {
                            pr2 = 0;
                        }
                    }
                } while (0);
                if (pr2) {
                    pq2 = 0;
                } else {
                    do {
                        s32 w_ = *(s16 *) ((u8 *) ((u8 *) o2) + 0xe8);
                        if (w_ >= 0x477 && w_ <= 0x47d) {
                            pq2 = 0;
                        } else if (w_ >= 0x4c6 && w_ <= 0x4c9) {
                            pq2 = 0;
                        } else if ((s2) == 0x53) {
                            pq2 = 0;
                        } else if ((s2) == 0x54) {
                            pq2 = 0;
                        } else {
                            pq2 = 1;
                        }
                    } while (0);
                }
                if (pq2 != 0) {
                    o2->unk_cd                    = (u8) one;
                    o2->unk_8b                    = (u8) one;
                    *(s16 *) (o2->unk_9e4 + 0x24) = 10000;
                    t8                            = o2->unk_a6;
                    if (t8 == 3) {
                        goto C3;
                    }
                    if (t8 == 4) {
                        goto C4;
                    }
                    uv                     = *(u32 *) ((u8 *) data_0214b484) * k + 1;
                    *(u32 *) data_0214b484 = uv;
                    t                      = (s16) (u16) (((u32) (u16) uv * 5) >> 16);
                    goto JOIN;
                C3:
                    uv                     = *(u32 *) ((u8 *) data_0214b484) * k + 1;
                    *(u32 *) data_0214b484 = uv;
                    t                      = (s16) ((u16) (((u32) (u16) uv * 5) >> 16) + 10);
                    goto JOIN;
                C4:
                    uv                     = *(u32 *) ((u8 *) data_0214b484) * k + 1;
                    *(u32 *) data_0214b484 = uv;
                    t                      = (s16) ((u16) (((u32) (u16) uv * 5) >> 16) + 20);
                JOIN: {
                    s32 s3;
                    s32 pr3;
                    s32 pq3;
                    s3 = o2->unk_f0;
                    do {
                        if ((s3) >= 4 && (s3) <= 8) {
                            pr3 = 1;
                        } else if ((s3) == 0x57) {
                            pr3 = 1;
                        } else {
                            s32 w_ = *(s16 *) ((u8 *) ((u8 *) o2) + 0xe8);
                            if (w_ >= 15 && w_ <= 75) {
                                pr3 = 1;
                            } else if (w_ >= 0x119 && w_ <= 0x13c) {
                                pr3 = 1;
                            } else {
                                pr3 = 0;
                            }
                        }
                    } while (0);
                    if (pr3) {
                        pq3 = 0;
                    } else {
                        do {
                            s32 w_ = *(s16 *) ((u8 *) ((u8 *) o2) + 0xe8);
                            if (w_ >= 0x477 && w_ <= 0x47d) {
                                pq3 = 0;
                            } else if (w_ >= 0x4c6 && w_ <= 0x4c9) {
                                pq3 = 0;
                            } else if ((s3) == 0x53) {
                                pq3 = 0;
                            } else if ((s3) == 0x54) {
                                pq3 = 0;
                            } else {
                                pq3 = 1;
                            }
                        } while (0);
                    }
                    if (pq3 != 0) {
                        func_0202914c((u8 *) o2, one, 0, t);
                    }
                }
                }
            }
        }
        i = i + 1;
    } while (i < 3);
}
