/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_0207cf0c(void);
void func_0207cf44(void);
void func_0207cf4c(M2C_UNK);

extern void (*data_0213b5c0)(s32);
extern void (*data_0213b5c4)();

void func_0207d08c(s32 arg0, s32 arg1) {
    ((Obj *) &data_021532a0)->unk_08 = arg0;
    func_0207cf0c();
    if (arg1 == 0) {
        return;
    }
    data_0213b5c0 = func_0207cf4c;
    data_0213b5c4 = func_0207cf44;
}
