#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12e];
    s16 unk_12e;
    u8 unk_130[0x1ac];
    s32 unk_2dc;
    s32 unk_2e0;
    s32 unk_2e4;
    s32 unk_2e8;
    s32 unk_2ec;
    s32 unk_2f0;
    u8 unk_2f4[0xc0];
    s32 unk_3b4;
    s32 unk_3b8;
    s32 unk_3bc;
} Obj;

void func_0203b40c(Obj *arg0) {
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_r3;

    temp_r3                       = arg0->unk_2dc;
    arg0->unk_3b4 = (s32) (temp_r3 + ((arg0->unk_2e8 - temp_r3) * 0x10));
    temp_ip                       = arg0->unk_2e0;
    arg0->unk_3b8 = (s32) (temp_ip + ((arg0->unk_2ec - temp_ip) * 0x10));
    temp_ip_2                     = arg0->unk_2e4;
    arg0->unk_3bc = (s32) (temp_ip_2 + ((arg0->unk_2f0 - temp_ip_2) * 0x10));
    arg0->unk_12e = 0;
}
