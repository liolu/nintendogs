#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x164];
    s16 unk_164;
} Obj;

s32 func_02020904(Obj *arg0) {
    s16 temp_r0;
    s32 temp_r1;

    temp_r0 = arg0->unk_164;
    switch (temp_r0) {                              /* irregular */
        case 17:
            return 0x12;
        case 18:
            return 0x11;
        default:
            temp_r1        = (*data_0214fc88 * 0x10DCD) + 1;
            *data_0214fc88 = temp_r1;
            return (s32) (s16) ((u16) ((u32) (temp_r1 << 0x10) >> 0x1F) + 0x11);
    }
}
