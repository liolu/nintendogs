#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Obj;

void func_ov019_0215cc1c(Obj *arg0, s16 arg1) {
    if (arg0 != NULL) {
        arg0->unk_2c = arg1;
    }
}
