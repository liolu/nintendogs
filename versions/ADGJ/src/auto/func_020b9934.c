/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020dedcc(void);
void func_020f24e4(void);
M2C_UNK func_020f2500(void);

void func_020b9934(void) {
    if (((Obj *) data_021554e8)->unk_bc == 0x17) {
        if (func_020f2500() == 0) {
            return;
        }
        func_020dedcc();
        func_020f24e4();
        return;
    }
    func_020dedcc();
}
