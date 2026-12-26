#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    s16 unk_08;
} Obj;

extern void *data_02159e6c;

void func_020d57d4(void) {
    if (((Obj *) data_02159e6c)->unk_06 != 5) {
        ((Obj *) data_02159e6c)->unk_08 = 1;
    }
}
