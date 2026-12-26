#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    u16 unk_30;
} Obj;

extern void *data_ov007_0215e7e0;

u16 func_ov007_0215bab4(void) {
    return ((Obj *) data_ov007_0215e7e0)->unk_30;
}
