/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_0207c73c(void);
void func_0207c774(void);
void func_0207c77c(M2C_UNK);

extern void (*data_0213e778)(s32);
extern void (*data_0213e77c)();

void func_0207c8bc(s32 arg0, s32 arg1) {
    ((Obj *) &data_02155c50)->unk_08 = arg0;
    func_0207c73c();
    if (arg1 == 0) {
        return;
    }
    data_0213e778 = func_0207c77c;
    data_0213e77c = func_0207c774;
}
