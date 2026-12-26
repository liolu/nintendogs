#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    u8 unk_42[0x2];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s16 unk_50;
    u8 unk_52[0x1e];
    s32 unk_70;
    u8 unk_74[0x2];
    s16 unk_76;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Blk;

s32 func_020b2874(void);
s32 func_020a5dcc(void);
s32 func_02061d7c(void);
void func_020a7dac(s32);
void func_020a7d20(s32 *);
void func_020b970c(Obj *arg0, void *arg1) {
    arg0->unk_2c  = 1;
    arg0->unk_28  = 0;
    arg0->unk_30  = 2;
    arg0->unk_34  = 0;
    arg0->unk_38  = 0;
    arg0->unk_3c  = -1;
    arg0->unk_3e  = -1;
    arg0->unk_40  = -1;
    arg0->unk_44  = 0;
    arg0->unk_48  = 0;
    arg0->unk_4c  = 1;
    arg0->unk_50  = 0;
    *(Blk *) ((u8 *) (u8 *) arg0 + 0x54) = *(Blk *) ((u8 *) (u8 *) arg0 + 0xC);
    if (func_020b2874() != 0) {
        arg0->unk_70 = 1;
    } else {
        arg0->unk_70 = 0;
    }
    arg0->unk_76 = -1;

    switch (func_020a5dcc()) {
        case 0: {
            s32 v[3];

            v[0]                         = 0;
            v[1]                         = 0;
            v[2]                         = 0x1000;
            arg0->unk_2c = 1;
            func_020a7d20(v);
            func_020a7dac((u16) (func_02061d7c() % 8 * 0x1FFF));
            break;
        }
        case 1: {
            s32 v[3];

            v[0]                         = 0;
            v[1]                         = 0;
            v[2]                         = 0x1000;
            arg0->unk_2c = 4;
            func_020a7d20(v);
            break;
        }
        case 2: {
            s32 v[3];

            v[0]                         = 0x1000;
            v[1]                         = 0;
            v[2]                         = 0x1000;
            arg0->unk_2c = 5;
            func_020a7d20(v);
            break;
        }
        case 3: {
            s32 v[3];

            v[0]                         = 0;
            v[1]                         = 0;
            v[2]                         = 0x1000;
            arg0->unk_2c = 6;
            func_020a7d20(v);
            break;
        }
        case 4: {
            s32 v[3];

            v[0]                         = 0;
            v[1]                         = 0;
            v[2]                         = 0x1000;
            arg0->unk_2c = 7;
            func_020a7d20(v);
            break;
        }
        case 7: {
            s32 v[3];

            v[0]                         = 0;
            v[1]                         = 0;
            v[2]                         = 0x1000;
            arg0->unk_2c = 8;
            func_020a7d20(v);
            break;
        }
    }
}
