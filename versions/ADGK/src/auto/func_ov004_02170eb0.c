/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
    u8 unk_154[0x318];
    u32 unk_46c;
} Obj;

extern void func_02021c7c(void *);
extern void func_02020618(void *);

void func_ov004_02170eb0(Obj *arg0) {
    u32 t;
    u32 h;

    arg0->unk_152 = 0x133;
    func_02021c7c(arg0);
    func_02020618(arg0);
    t              = (*data_02151e84) * 0x10DCD + 1;
    *data_02151e84 = t;
    h              = (u16) t;
    arg0->unk_46c  = (u16) ((h * 0x65) >> 16) + 0x64;
}
