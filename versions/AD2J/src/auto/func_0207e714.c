/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x28];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    u8 pad_42[0x2];
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s16 unk_50;
    u8 pad_52[0x1e];
    s32 unk_70;
    u8 pad_74[0x2];
    s16 unk_76;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Blk;

s32 func_02077f5c(void);
s32 func_0206b8f0(void);
s32 func_020915fc(void);
void func_0206d8c4(s32);
void func_0206d838(s32 *);
void func_0207e714(Obj *arg0) {
    arg0->unk_2c                         = 1;
    arg0->unk_28                         = 0;
    arg0->unk_30                         = 2;
    arg0->unk_34                         = 0;
    arg0->unk_38                         = 0;
    arg0->unk_3c                         = -1;
    arg0->unk_3e                         = -1;
    arg0->unk_40                         = -1;
    arg0->unk_44                         = 0;
    arg0->unk_48                         = 0;
    arg0->unk_4c                         = 1;
    arg0->unk_50                         = 0;
    *(Blk *) ((u8 *) (u8 *) arg0 + 0x54) = *(Blk *) ((u8 *) (u8 *) arg0 + 0xC);
    if (func_02077f5c() != 0) {
        arg0->unk_70 = 1;
    } else {
        arg0->unk_70 = 0;
    }
    arg0->unk_76 = -1;

    if (func_0206b8f0() == 0) {
        s32 v[3];

        v[0]         = 0;
        v[1]         = 0;
        v[2]         = 4096;
        arg0->unk_2c = 1;
        func_0206d838(v);
        func_0206d8c4((u16) (func_020915fc() % 8 * 0x1FFF));
    } else if (func_0206b8f0() == 1) {
        s32 v[3];

        v[0]         = 0;
        v[1]         = 0;
        v[2]         = 4096;
        arg0->unk_2c = 4;
        func_0206d838(v);
    } else if (func_0206b8f0() == 2) {
        s32 v[3];

        v[0]         = 4096;
        v[1]         = 0;
        v[2]         = 4096;
        arg0->unk_2c = 5;
        func_0206d838(v);
    } else if (func_0206b8f0() == 3) {
        s32 v[3];

        v[0]         = 0;
        v[1]         = 0;
        v[2]         = 4096;
        arg0->unk_2c = 6;
        func_0206d838(v);
    } else if (func_0206b8f0() == 6) {
        s32 v[3];

        v[0]         = 0;
        v[1]         = 0;
        v[2]         = 4096;
        arg0->unk_2c = 7;
        func_0206d838(v);
    }
}
