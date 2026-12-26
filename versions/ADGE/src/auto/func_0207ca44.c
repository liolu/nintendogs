/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_0207c8c4(void);
void func_0207c8fc(void);
void func_0207c904(M2C_UNK);

extern void (*data_0213cd78)(s32);
extern void (*data_0213cd7c)();
extern M2C_UNK data_02153dd0;

void func_0207ca44(s32 arg0, s32 arg1) {
    ((Obj *) &data_02153dd0)->unk_08 = arg0;
    func_0207c8c4();
    if (arg1 == 0) {
        return;
    }
    data_0213cd78 = func_0207c904;
    data_0213cd7c = func_0207c8fc;
}
