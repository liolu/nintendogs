#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    u16 unk_36;
} Obj;
s32 func_0200b890(s32);
void func_020a43a0(void *, s32, s32);
void func_0200ecb4(s32);
void func_0200ea4c(s32 arg0, s32 arg1) {
    u8 *p;

    if (arg0 == 0) {
        p = (u8 *) data_02132970[arg1];
        if (p != 0 && arg1 != *(s16 *) data_0214a394) {
            if (p[1] == 0x30 && func_0200b890(0x1E) != 0) {
                func_020a43a0(data_0214a3ec, 0x30, 0x9);
            }
            ((Obj *) data_0214a3e4)->unk_36 = 1;
        }
    }
    func_0200ecb4(0x21);
}
