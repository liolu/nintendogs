/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042d60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0x1c];
    u8 unk_aa;
    u8 unk_ab[0x27];
    u8 unk_d2;
    u8 unk_d3[0x1d];
    s16 unk_f0;
    u8 unk_f2[0x8f6];
    u8 *unk_9e8;
} Unk2;

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Unk1;

typedef struct {
    u8 unk_00[0x11];
    u8 unk_11;
    u8 unk_12[0xa];
    s16 unk_1c;
    u8 unk_1e[0x8];
    u16 unk_26;
    u8 unk_28[0x4a];
    u8 unk_72;
} Obj;

extern void func_02029190(u8 *p, u32 a, u32 b, u32 c);

void func_02042a40(void) {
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

    ct = (Obj *) ((u8 *) data_0214da84);
    if (ct->unk_26 == 0) {
        return;
    }
    ct->unk_26 = ct->unk_26 - 1;
    if (ct->unk_26 != 0) {
        return;
    }
    obj = ((u8 *) data_0214da84);

    flag = 0;
    i    = 0;
    do {
        if (i < 0 || i >= 3) {
            o = 0;
        } else {
            o = (s32) * (u8 **) (obj + i * 4 + 0x54);
        }
        if (o != 0) {
            s = ((Unk1 *) o)->unk_f0;
            do {
                if ((s) >= 4 && (s) <= 8) {
                    pr = 1;
                } else if ((s) == 0x57) {
                    pr = 1;
                } else {
                    s32 w_ = *(s16 *) ((u8 *) (o) + 0xea);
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
                    (o) = *(s16 *) ((u8 *) (o) + 0xea);
                    if ((o) >= 0x478 && (o) <= 0x47e) {
                        pq = 0;
                    } else if ((o) >= 0x4c7 && (o) <= 0x4ca) {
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
            (u8 *) o2 = *(u8 **) (((u8 *) data_0214da84) + i * 4 + 0x54);
        }
        if ((u8 *) o2 != 0) {
            s32 s2;
            s32 pr2;
            s32 pq2;
            ct = (Obj *) (o2->unk_9e8);
            if (ct->unk_72 != 0 && ct->unk_1c <= data_02139acc[ct->unk_11 - 1] + 1000) {
                s2 = o2->unk_f0;
                do {
                    if ((s2) >= 4 && (s2) <= 8) {
                        pr2 = 1;
                    } else if ((s2) == 0x57) {
                        pr2 = 1;
                    } else {
                        s32 w_ = *(s16 *) ((u8 *) ((u8 *) o2) + 0xea);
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
                        s32 w_ = *(s16 *) ((u8 *) ((u8 *) o2) + 0xea);
                        if (w_ >= 0x478 && w_ <= 0x47e) {
                            pq2 = 0;
                        } else if (w_ >= 0x4c7 && w_ <= 0x4ca) {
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
                    o2->unk_aa                    = (u8) one;
                    o2->unk_d2                    = (u8) one;
                    *(s16 *) (o2->unk_9e8 + 0x24) = 10000;
                    t8                            = o2->unk_8d;
                    if (t8 == 3) {
                        goto C3;
                    }
                    if (t8 == 4) {
                        goto C4;
                    }
                    uv                     = *(u32 *) ((u8 *) data_0214da84) * k + 1;
                    *(u32 *) data_0214da84 = uv;
                    t                      = (s16) (u16) (((u32) (u16) uv * 5) >> 16);
                    goto JOIN;
                C3:
                    uv                     = *(u32 *) ((u8 *) data_0214da84) * k + 1;
                    *(u32 *) data_0214da84 = uv;
                    t                      = (s16) ((u16) (((u32) (u16) uv * 5) >> 16) + 10);
                    goto JOIN;
                C4:
                    uv                     = *(u32 *) ((u8 *) data_0214da84) * k + 1;
                    *(u32 *) data_0214da84 = uv;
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
                            s32 w_ = *(s16 *) ((u8 *) ((u8 *) o2) + 0xea);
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
                            s32 w_ = *(s16 *) ((u8 *) ((u8 *) o2) + 0xea);
                            if (w_ >= 0x478 && w_ <= 0x47e) {
                                pq3 = 0;
                            } else if (w_ >= 0x4c7 && w_ <= 0x4ca) {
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
                        func_02029190((u8 *) o2, one, 0, t);
                    }
                }
                }
            }
        }
        i = i + 1;
    } while (i < 3);
}
