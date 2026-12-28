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

void func_020f5104(void);
void func_020f549c(void);

void func_020f50b0(void) {
    if (((Obj *) data_0215ec94)->unk_00 == 0) {
        return;
    }
    if (((Obj *) data_0215ec94)->unk_08 != 0) {
        ((Obj *) data_0215ec94)->unk_04 = (s32) (((Obj *) data_0215ec94)->unk_04 + ((Obj *) data_0215ec94)->unk_0c);
    }
    func_020f549c();
    func_020f5104();
}
