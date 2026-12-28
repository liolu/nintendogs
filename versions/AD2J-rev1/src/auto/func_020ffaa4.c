/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

void func_020a43f8(void);
void func_020b7ee0(void);
M2C_UNK func_020b7efc(void);

void func_020ffaa4(void) {
    if (((Obj *) data_02153740)->unk_bc == 0x17) {
        if (func_020b7efc() == 0) {
            return;
        }
        func_020a43f8();
        func_020b7ee0();
        return;
    }
    func_020a43f8();
}
