/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    s32 unk_bc;
} Obj;

M2C_UNK func_02003964(void);
void func_020a43f8(void);

void func_020dfac0(void) {
    if (((Obj *) data_02153740)->unk_bc == 5) {
        if (func_02003964() != 0) {
            return;
        }
        func_020a43f8();
        return;
    }
    func_020a43f8();
}
