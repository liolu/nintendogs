#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x254];
    s32 unk_254;
    u8 unk_258[0x10];
    s32 unk_268;
} Obj;
void func_020aecbc(void) {
    Obj *temp_r0;
    temp_r0          = (Obj *) ((char *) data_02153740 + 0xC4);
    temp_r0->unk_254 = 0;
    temp_r0->unk_268 = 0;
}
