/* compiler: 1.2/base */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x1c5c];
    s32 unk_1c5c;
    s32 unk_1c60;
} Sub;

typedef struct {
    u8 pad_0[0xc4];
    Sub sub;
} Obj;

void func_02110a50(s32 arg0) {
    Sub *s      = &((Obj *) data_0215ec98)->sub;
    s->unk_1c60 = s->unk_1c5c;
    s->unk_1c5c = arg0;
}
