#include "m2c.h"

#include "globals.h"

extern u8 data_021425e8[];

typedef struct {
    u8 unk_00[0x112];
    s16 unk_112;
} Obj;
s32 func_01ffdb08(s32);
s32 func_0202817c(s32);
s32 func_02028100(s32);
s32 func_0208fc60(s32, s32);
s32 func_0210befc(void);
s32 func_020b9880(s32 arg0, s32 arg1) {
    s32 r = (s32) data_021425e8;

    switch (arg0) {
        case 0x30002:
            r = func_0202817c(func_01ffdb08(((Obj *) data_02159444)->unk_112)) + 0x78;
            break;
        case 0x30005: {
            s32 v = func_01ffdb08(((Obj *) data_02159444)->unk_112);
            if (v != 0) {
                r = func_0208fc60(func_02028100(v), arg1);
            }
            break;
        }
        case 0x3000D:
            r = func_0210befc();
            break;
    }
    return r;
}
