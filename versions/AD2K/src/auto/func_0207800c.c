/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_02077e8c(void);
void func_02077ec4(void);
void func_02077ecc(M2C_UNK);

extern void (*data_021409f0)(s32);
extern void (*data_021409f4)();

void func_0207800c(s32 arg0, s32 arg1) {
    ((Obj *) &data_021585e0)->unk_08 = arg0;
    func_02077e8c();
    if (arg1 == 0) {
        return;
    }
    data_021409f0 = func_02077ecc;
    data_021409f4 = func_02077ec4;
}
