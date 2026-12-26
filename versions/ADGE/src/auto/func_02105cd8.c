/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_02105d2c(void);
void func_021060c4(void);

extern void *data_0215a03c;

void func_02105cd8(void) {
    if (((Obj *) data_0215a03c)->unk_00 == 0) {
        return;
    }
    if (((Obj *) data_0215a03c)->unk_08 != 0) {
        ((Obj *) data_0215a03c)->unk_04 = (s32) (((Obj *) data_0215a03c)->unk_04 + ((Obj *) data_0215a03c)->unk_0c);
    }
    func_021060c4();
    func_02105d2c();
}
