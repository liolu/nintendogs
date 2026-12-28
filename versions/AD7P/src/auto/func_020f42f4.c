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

void func_020f4348(void);
void func_020f46e0(void);

void func_020f42f4(void) {
    if (((Obj *) data_0215bd74)->unk_00 == 0) {
        return;
    }
    if (((Obj *) data_0215bd74)->unk_08 != 0) {
        ((Obj *) data_0215bd74)->unk_04 = (s32) (((Obj *) data_0215bd74)->unk_04 + ((Obj *) data_0215bd74)->unk_0c);
    }
    func_020f46e0();
    func_020f4348();
}
