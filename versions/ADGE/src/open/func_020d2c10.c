#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    u16 unk_6c;
    u8 unk_6e[0xc];
    u16 unk_7a;
} Obj;
extern void *data_02159e64;
void func_020d2c10(void) {
    ((Obj *) data_02159e64)->unk_6c = 0;
    ((Obj *) data_02159e64)->unk_7a = 0xFFFF;
}
