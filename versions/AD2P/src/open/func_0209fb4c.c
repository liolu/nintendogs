#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 unk_00;
    u8 unk_04[0xfc];
    u32 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;
s32 func_0209e560(void);
void func_0207136c(u8 *, s32);
s32 func_0209fb4c(s32 arg0) {
    u8 *p = data_02158ffc;
    s32 r;

    r                               = func_0209e560();
    ((Obj *) data_02158fdc)->unk_08 = -1;
    if (((Unk1 *) p)->unk_00 != 0 && r == 0) {
        func_0207136c(p, arg0);
        ((Unk1 *) p)->unk_100 = 0;
        return 1;
    }
    return 0;
}
