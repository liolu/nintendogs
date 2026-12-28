/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Obj;

void func_020f405c(void);
void func_020f43f4(void);

void func_020f4008(void) {
    if (((Obj *) data_0215be44)->unk_00 == 0) {
        return;
    }
    if (((Obj *) data_0215be44)->unk_08 != 0) {
        ((Obj *) data_0215be44)->unk_04 = (s32) (((Obj *) data_0215be44)->unk_04 + ((Obj *) data_0215be44)->unk_0c);
    }
    func_020f43f4();
    func_020f405c();
}
