#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
} Obj;
M2C_UNK func_0203fd9c(s32);
s32 func_020a6038(void) {
    s32 result = -1;

    switch (((Obj *) data_0215ca34)->unk_00) {
        case 0:
            break;
        case 1:
        case 2:
            result = 1;
            break;
        case 3:
        case 4:
            result = 0x19;
            break;
        case 5:
            result = 0x18;
            break;
    }
    return result;
}
