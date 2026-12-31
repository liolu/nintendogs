/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u16 flags;
    u8 unk_02[0x12];
} Slot;

typedef struct {
    u16 state;
    u8 unk_02[0x1a];
    s16 unk_1c;
    u8 unk_1e[2];
    Slot slots[3];
} Obj;

extern s32 func_01ffda04(s32);
extern s32 func_02031abc(s32);
extern s32 func_02103714(s32);

s32 func_020d1064(s32 kind, s32 which) {
    s32 result = 0;
    s16 index  = 0;
    s16 i;
    Slot *slot;

    switch (kind) {
        case 0x30000:
            if (which == 1) {
                result = func_02103714(func_02031abc(func_01ffda04(((Obj *) data_021554b0)->unk_1c))) + 0xc;
            }
            break;
        case 0x30002:
            switch (which) {
                case 0:
                    slot = ((Obj *) data_021554b0)->slots;
                    for (i = 0; i < 3; i++, slot++) {
                        if (slot->flags & 4) {
                            index = i;
                            break;
                        }
                    }
                    break;
                case 1:
                    if (((Obj *) data_021554b0)->state == 0xb) {
                        index = ((Obj *) data_021554b0)->unk_1c;
                    }
                    break;
            }
            result = func_02031abc(func_01ffda04(index)) + 0x78;
            break;
    }
    return result;
}
