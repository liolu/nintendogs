#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c4];
    s32 unk_48c4;
} Obj;

void func_020fe808(void);

void func_0210823c(void) {
    ((Obj *) data_0215bca8)->unk_48c4 = 0;
    func_020fe808();
}
