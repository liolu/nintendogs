#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c4];
    s32 unk_48c4;
} Obj;

void func_020ef498(void);

void func_020f89e4(void) {
    ((Obj *) data_02159eb4)->unk_48c4 = 0;
    func_020ef498();
}
