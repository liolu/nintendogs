#include "m2c.h"

#include "globals.h"

extern u8 data_02135014[];

typedef struct {
    u8 unk_00[0x9e8];
    s32 unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;
extern void *data_02159e78;
void func_02038588(s32 arg0, s32 arg1) {
    s32 k   = ((Obj *) data_02159e78)->unk_06;
    s32 sel = *(s32 *) (((u8 *) data_02139ffc) + k * 4);
    s32 v   = M2C_FIELD(((Unk1 *) arg0)->unk_9e8, s32 *, 0xC);
    s16 cat;
    s8 *p;
    s16 x;

    if (v < 0xCCD) {
        cat = 0;
    } else if (v <= 0x119A) {
        cat = 1;
    } else {
        cat = 2;
    }
    p = (s8 *) (data_02135014 + sel * 0x24 + cat * 0xC);
    for (arg0 = 5; arg0 > 0; arg0 = (s16) (arg0 - 1)) {
        x = *(s16 *) (p + arg0 * 2);
        if (x >= 0 && x <= arg1) {
            return;
        }
    }
}
