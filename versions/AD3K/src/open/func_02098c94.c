#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    u16 unk_6c;
    u8 unk_6e[0xc];
    u16 unk_7a;
} Obj;
void func_02098c94(void) {
    ((Obj *) data_0215c66c)->unk_6c = 0;
    ((Obj *) data_0215c66c)->unk_7a = 0xFFFF;
}
