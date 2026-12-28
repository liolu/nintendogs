#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x164];
    s16 unk_164;
} Obj;

s32 func_02020824(Obj *arg0) {
    s16 temp_r0;
    s32 temp_r1;

    temp_r0 = arg0->unk_164;
    switch (temp_r0) {                              /* irregular */
        case 11:
            return 0xC;
        case 12:
            return 0xB;
        default:
            temp_r1        = (*data_0214f464 * 0x10DCD) + 1;
            *data_0214f464 = temp_r1;
            return (s32) (s16) ((u16) ((u32) (temp_r1 << 0x10) >> 0x1F) + 0xB);
    }
}
