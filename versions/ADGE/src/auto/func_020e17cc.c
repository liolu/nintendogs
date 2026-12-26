#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48c4];
    s32 unk_48c4;
} Obj;

void func_020d8280(void);

extern void *data_02159e70;

void func_020e17cc(void) {
    ((Obj *) data_02159e70)->unk_48c4 = 0;
    func_020d8280();
}
