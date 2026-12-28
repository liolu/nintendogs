/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_0207cde4(void);
void func_0207ce1c(void);
void func_0207ce24(M2C_UNK);

extern void (*data_0213e718)(s32);
extern void (*data_0213e71c)();

void func_0207cf64(s32 arg0, s32 arg1) {
    ((Obj *) &data_02155b70)->unk_08 = arg0;
    func_0207cde4();
    if (arg1 == 0) {
        return;
    }
    data_0213e718 = func_0207ce24;
    data_0213e71c = func_0207ce1c;
}
