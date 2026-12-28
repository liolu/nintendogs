#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
} Obj;

u16 func_ov028_021605dc(void) {
    return ((Obj *) data_ov028_02160e90)->unk_24;
}
