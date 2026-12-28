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

void func_021099d0(void);
void func_02109d68(void);

void func_0210997c(void) {
    if (((Obj *) data_0215ba80)->unk_00 == 0) {
        return;
    }
    if (((Obj *) data_0215ba80)->unk_08 != 0) {
        ((Obj *) data_0215ba80)->unk_04 = (s32) (((Obj *) data_0215ba80)->unk_04 + ((Obj *) data_0215ba80)->unk_0c);
    }
    func_02109d68();
    func_021099d0();
}
