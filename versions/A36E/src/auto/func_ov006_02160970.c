/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x180];
    s32 unk_180;
    s32 unk_184;
} Obj;

void func_ov006_02160acc(void);

void func_ov006_02160970(s32 arg0) {
    if (((Obj *) data_ov006_02162184)->unk_184 == 0) {
        if (arg0 != 0) {
            ((Obj *) data_ov006_02162184)->unk_180 = 1;
            func_ov006_02160acc();
        }
    } else if (arg0 == 0) {
        ((Obj *) data_ov006_02162184)->unk_180 = 0;
    }
    ((Obj *) data_ov006_02162184)->unk_184 = arg0;
}
