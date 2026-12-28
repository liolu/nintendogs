#include "m2c.h"

#include "globals.h"

extern u8 data_02144830[];

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Obj;
extern s32 func_01ffd77c(s32 arg0);
extern void *func_0202324c(void);
extern void *func_020231d0(void);
extern s32 func_02090460(void *arg0, s32 arg1);
s32 func_020b5cf4(s32 arg0, s32 arg1) {
    s32 r = (s32) data_02144830;

    switch (arg0) {
        case 0x30002:
            if (arg1 == 0 && func_01ffd77c(((Obj *) data_0215ca3c)->unk_0e) != 0) {
                r = (s32) func_0202324c() + 0x78;
            }
            break;
        case 0x30005:
            if (func_01ffd77c(((Obj *) data_0215ca3c)->unk_0e) != 0) {
                r = func_02090460(func_020231d0(), arg1);
            }
            break;
    }
    return r;
}
