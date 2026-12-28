#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

typedef struct {
    s32 unk0;
    s32 mode;
    s32 unk8;
    s32 timer;
    s32 flag;
    u16 counter;
    u16 unk_16;
    s32 value;
} Edd14Obj;

s32 func_020ef1bc(s32, s32, s32);
void func_020ef81c(s32, s32, s32, s32);
void func_020ef74c(s32, s32, s32);
void func_020e0c1c(void);
void func_020e0c0c(void);
s32 func_ov005_0216473c(void);

void func_020f1924(Edd14Obj *arg0) {
    s32 ret;
    s32 flag;
    s16 tv;
    f32 v;
    f32 x;
    f32 y;
    f32 z;

    ret        = func_020ef1bc(0, data_0214f728[0], data_0214f728[1]);
    flag       = (((Obj *) data_0214f728)->unk_02 & 2) != 0;
    arg0->unk0 = 0;
    if (flag) {
        switch (ret) {
            case 0:
                arg0->mode = 2;
                arg0->unk0 = 2;
                func_020ef81c(0, 0, 2, 2);
                func_020ef74c(0, 0, 0);
                arg0->timer = 10;
                func_020e0c1c();
                break;
            case 1:
                arg0->mode = 1;
                arg0->unk0 = 1;
                func_020ef81c(0, 1, 2, 2);
                func_020ef74c(0, 0, 1);
                arg0->timer = 10;
                func_020e0c1c();
                break;
        }
    }
    if (arg0->timer > 0) {
        arg0->timer--;
        if (arg0->timer <= 0) {
            func_020ef81c(0, 0, 0, 0);
            func_020ef81c(0, 1, 0, 0);
        }
    }
    if (arg0->mode == 1) {
        arg0->flag = 0;
    } else if (arg0->flag == 0) {
        if (func_ov005_0216473c() != 0) {
            arg0->flag = 1;
        }
    }
    if (arg0->flag != 0) {
        tv = *(s16 *) (((u8 *) data_02126f98) + ((arg0->counter >> 4) << 2));
        v  = (f32) tv;
        x  = v / 4096.0f;
        y  = (4096.0f + x) / 2.0f;
        if (y > 0.0f) {
            z = 4096.0f * y + 0.5f;
        } else {
            z = 4096.0f * y - 0.5f;
        }
        arg0->value = (s32) z / 4 + 0x1000;
        if (arg0->counter == 0x8000) {
            func_020e0c0c();
        }
        arg0->counter += 0x800;
    } else {
        arg0->value   = 0x1000;
        arg0->counter = 0;
    }
}
