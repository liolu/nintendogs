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
s32 func_0200b890(void);
void func_020a1f94(u8 *, s32);
s32 func_0200cd14(s32 arg0) {
    u8 *p = data_0214a3e4;
    s32 r;

    r                               = func_0200b890();
    ((Obj *) data_0214a3c4)->unk_08 = -1;
    if (((Unk1 *) p)->unk_00 != 0 && r == 0) {
        func_020a1f94(p, arg0);
        ((Unk1 *) p)->unk_100 = 0;
        return 1;
    }
    return 0;
}
