/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_0207ce2c(void);
void func_0207ce64(void);
void func_0207ce6c(M2C_UNK);

extern void (*data_0213efb8)(s32);
extern void (*data_0213efbc)();

void func_0207cfac(s32 arg0, s32 arg1) {
    ((Obj *) &data_021563e0)->unk_08 = arg0;
    func_0207ce2c();
    if (arg1 == 0) {
        return;
    }
    data_0213efb8 = func_0207ce6c;
    data_0213efbc = func_0207ce64;
}
