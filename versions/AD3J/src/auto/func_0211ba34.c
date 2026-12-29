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

void func_0211ba88(void);
void func_0211be20(void);

void func_0211ba34(void) {
    if (((Obj *) data_02156a54)->unk_00 == 0) {
        return;
    }
    if (((Obj *) data_02156a54)->unk_08 != 0) {
        ((Obj *) data_02156a54)->unk_04 = (s32) (((Obj *) data_02156a54)->unk_04 + ((Obj *) data_02156a54)->unk_0c);
    }
    func_0211be20();
    func_0211ba88();
}
