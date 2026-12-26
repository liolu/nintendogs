/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    s16 unk_6e;
    u8 unk_70[0x6];
    s16 unk_76;
    u8 unk_78[0x2];
    s16 unk_7a;
    s32 unk_7c;
    s32 unk_80;
    s32 unk_84;
    s32 unk_88;
    u8 unk_8c[0x8];
    s16 unk_94;
    s16 unk_96;
    s16 unk_98;
    s16 unk_9a;
    s16 unk_9c;
    u8 unk_9e[0x2];
    s32 unk_a0;
    s32 unk_a4;
} Obj;

extern void *data_02159e64;

void func_020d2c64(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 temp_r4;

    temp_r4 = ((Obj *) data_02159e64)->unk_6c;
    if ((temp_r4 == 2) && (temp_r4 == 2)) {
        ((Obj *) data_02159e64)->unk_6c = 3;
        ((Obj *) data_02159e64)->unk_6e = 0;
    }
    ((Obj *) data_02159e64)->unk_76 = (s16) arg4;
    ((Obj *) data_02159e64)->unk_7a = arg0;
    ((Obj *) data_02159e64)->unk_7c = arg1;
    ((Obj *) data_02159e64)->unk_80 = arg2;
    ((Obj *) data_02159e64)->unk_84 = arg3;
    ((Obj *) data_02159e64)->unk_88 = 0;
    ((Obj *) data_02159e64)->unk_94 = -1;
    ((Obj *) data_02159e64)->unk_96 = -1;
    ((Obj *) data_02159e64)->unk_98 = 0;
    ((Obj *) data_02159e64)->unk_9a = -1;
    ((Obj *) data_02159e64)->unk_9c = -1;
    ((Obj *) data_02159e64)->unk_a0 = 0;
    ((Obj *) data_02159e64)->unk_a4 = 0;
}
