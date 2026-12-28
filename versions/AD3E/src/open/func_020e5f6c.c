#include "m2c.h"

#include "globals.h"

extern u8 data_021445dc[];

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
extern s32 func_01ffdb08(s32 arg0);
extern void *func_0202816c(void);
extern void *func_020280f0(void);
extern s32 func_020cabcc(void *arg0, s32 arg1);
s32 func_020e5f6c(s32 arg0, s32 arg1) {
    s32 r = (s32) data_021445dc;

    switch (arg0) {
        case 0x30002:
            if (arg1 == 0 && func_01ffdb08(((Obj *) data_02159e7c)->unk_0e) != 0) {
                r = (s32) func_0202816c() + 0x78;
            }
            break;
        case 0x30005:
            if (func_01ffdb08(((Obj *) data_02159e7c)->unk_0e) != 0) {
                r = func_020cabcc(func_020280f0(), arg1);
            }
            break;
    }
    return r;
}
