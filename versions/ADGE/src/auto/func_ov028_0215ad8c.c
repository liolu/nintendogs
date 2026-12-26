/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x104];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_0206fc80(s32);
void func_0206f6c4(void);
void func_ov028_0215b80c(void);
extern void *data_ov028_0215bfb4;

void func_ov028_0215ad8c(void) {
    func_0206fc80(0xFFFF);
    func_0206f6c4();
    ((Obj *) data_ov028_0215bfb4)->unk_00     = 0;
    ((Obj *) data_ov028_0215bfb4)->unk_108 = 0;
    ((Obj *) data_ov028_0215bfb4)->unk_10c = 0;
    func_ov028_0215b80c();
}
