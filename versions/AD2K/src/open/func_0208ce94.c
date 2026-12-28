#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x2];
    s32 unk_0c;
} Obj;
void func_020796ec(s32);
void func_020796ec(s32 arg0);
void func_0208ce94(void) {
    if (((Obj *) data_0215b2d0)->unk_0c != 0) {
        func_020796ec(((Obj *) data_0215b2d0)->unk_0c);
    }
    ((Obj *) data_0215b2d0)->unk_08 = 0xFFFF;
    ((Obj *) data_0215b2d0)->unk_0c = 0;
}
