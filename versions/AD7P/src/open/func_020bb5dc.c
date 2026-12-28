#include "m2c.h"

#include "globals.h"

extern u8 data_02142dac[];

typedef struct {
    u8 unk_00[0x11c];
    s16 unk_11c;
    s16 unk_11e;
} Obj;
s32 func_020938fc(void);
s32 func_0210c1f0(void);
s32 func_01ffdb08(s32);
s32 func_020281ec(s32);
s32 func_02028170(s32);
s32 func_0208fbb4(s32, s32);
s32 func_020bb5dc(u32 arg0, s32 arg1) {
    s32 r = (s32) data_02142dac;

    switch (arg0) {
        case 0x30000:
            r = func_020938fc();
            break;
        case 0x30002:
            if (arg1 != 0) {
                r = func_0210c1f0();
            } else {
                r = func_020281ec(func_01ffdb08(((Obj *) data_02159b2c)->unk_11c)) + 0x78;
            }
            break;
        case 0x3000D: {
            s32 base = func_020281ec(func_01ffdb08(((Obj *) data_02159b2c)->unk_11c)) + 0x90;
            r        = ((Obj *) data_02159b2c)->unk_11e * 0x3C + base;
            r += 0x12;
            break;
        }
        case 0x30005: {
            s32 v = func_01ffdb08(((Obj *) data_02159b2c)->unk_11c);
            if (v != 0) {
                r = func_0208fbb4(func_02028170(v), arg1);
            }
            break;
        }
    }
    return r;
}
