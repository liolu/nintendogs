/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_020acb80(void);
void func_020acbb8(void);
void func_020acbc0(M2C_UNK);

extern void (*data_0213c51c)(s32);
extern void (*data_0213c520)();

void func_020acd00(s32 arg0, s32 arg1) {
    ((Obj *) &data_02155040)->unk_08 = arg0;
    func_020acb80();
    if (arg1 == 0) {
        return;
    }
    data_0213c51c = func_020acbc0;
    data_0213c520 = func_020acbb8;
}
