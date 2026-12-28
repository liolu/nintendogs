#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x2];
    s32 unk_0c;
} Obj;
void func_0207e644(s32);
void func_0207e644(s32 arg0);
void func_0208c31c(void) {
    if (((Obj *) data_02157b28)->unk_0c != 0) {
        func_0207e644(((Obj *) data_02157b28)->unk_0c);
    }
    ((Obj *) data_02157b28)->unk_08 = 0xFFFF;
    ((Obj *) data_02157b28)->unk_0c = 0;
}
