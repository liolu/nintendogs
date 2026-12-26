#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;
extern void *data_0215a048;
extern char data_02130fb4[];
s8 func_021106b0(void) {
    s32 idx     = ((Obj *) data_0215a048)->unk_06;
    char *entry = data_02130fb4 + idx * 0x1C;
    return entry[0x18];
}
