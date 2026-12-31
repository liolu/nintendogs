/* compiler: 1.2/base */
/* func_020a4360 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
} Msg;

typedef struct {
    u8 pad_0[0xa];
    s16 unk_0a;
} Conf;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    s16 unk_0e;
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    s16 unk_1a;
    u8 pad_1c[0x10];
    u32 unk_2c;
    Msg *unk_30;
    u16 unk_34;
    u16 unk_36;
    u16 *unk_38[2];
    u8 pad_40[0x18];
    s16 unk_58;
    u16 unk_5a[0x100];
    u8 pad_25a[0x364 - 0x25a];
    u16 unk_364;
    u16 unk_366;
} Obj;

extern Conf data_02131810;
extern u16 *func_02091b10(u32 a, u32 b);
extern void func_02092714(Obj *p);
extern u32 func_02090b4c(u32 a);
extern int func_02091e60(u32 a);
extern Msg *func_020918f0(u32 a, u32 b);

int func_020924ec(Obj *p) {
    Msg *msg;
    int flag;
    int ret;

    flag = 0;
    ret  = 0;
    msg  = p->unk_30;

    if (p->unk_38[p->unk_34] == NULL) {
        p->unk_02            = 3;
        p->unk_38[p->unk_34] = func_02091b10(p->unk_2c, msg->unk_02);
        return 0;
    }
    p->unk_06++;
    if (p->unk_06 >= p->unk_04) {
        p->unk_06 = 0;
        flag      = 1;
    }
    if (flag) {
        u32 c = *p->unk_38[p->unk_34];
        if (c == 0x1a) {
            func_02092714(p);
        } else {
            if (p->unk_10 != 0) {
                c         = func_02090b4c(c);
                p->unk_10 = 0;
            }
            if (c != 0) {
                p->unk_5a[p->unk_58] = c;
                p->unk_58++;
                if (func_02091e60(c) == 0) {
                    p->unk_366 = p->unk_364;
                    p->unk_364 = c;
                }
            }
            ret = 1;
            if (c == 0) {
                if (p->unk_34 == 0) {
                    if (p->unk_1a != 1) {
                        if (msg->unk_04 != 0xffff) {
                            int i;
                            u32 j;

                            p->unk_30 = func_020918f0(p->unk_2c, msg->unk_04);
                            p->unk_08 = 0;
                            p->unk_1a = 1;
                            p->unk_0c = 30;
                            p->unk_10 = 0;
                            p->unk_14 = 1;
                            p->unk_04 = data_02131810.unk_0a;
                            for (i = 0; i < p->unk_58; i++) {
                                p->unk_5a[i] = 0;
                            }
                            p->unk_58 = 0;
                            p->unk_34 = 0;
                            for (j = 0; j < 2; j++) {
                                p->unk_38[j] = 0;
                            }
                        } else {
                            p->unk_00 = 2;
                        }
                    } else {
                        p->unk_00 = 6;
                        p->unk_0a = p->unk_0c;
                    }
                } else {
                    p->unk_38[p->unk_34] = 0;
                    p->unk_34--;
                }
            } else {
                *(s32 *) ((u8 *) p + p->unk_34 * 4 + 0x38) = *(s32 *) ((u8 *) p + p->unk_34 * 4 + 0x38) + 2;
            }
        }
    }
    return ret;
}
