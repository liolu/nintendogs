/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Obj;

void func_0207e124(M2C_UNK);

extern void *data_02158ac8;

void func_020c6e68(void) {
    func_0207e124(((Obj *) data_02158ac8)->unk_10);
    ((Obj *) data_02158ac8)->unk_10 = 0;
}
