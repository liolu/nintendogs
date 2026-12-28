/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Obj;

void func_01ffdf80(M2C_UNK);
void func_02073020(void);

void func_0208feac(Obj *arg0) {
    data_0215c634 = (s32) arg0;
    data_0215c62c = 0;
    arg0->unk_20  = 0;
    func_01ffdf80((s32) arg0);
    func_02073020();
    data_0215c62c = 0;
    arg0->unk_1c  = (s32) (arg0->unk_1c + 1);
    data_0215c634 = 0;
}
