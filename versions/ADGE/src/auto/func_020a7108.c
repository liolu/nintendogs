#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
} Obj;

extern void *data_021555f8;

void func_020a7108(s32 arg0, s32 arg1) {
    ((Obj *) data_021555f8)->unk_30 = arg0;
    ((Obj *) data_021555f8)->unk_34 = arg1;
}
