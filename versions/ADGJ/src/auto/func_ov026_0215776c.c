/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x104];
    s32 unk_108;
    s32 unk_10c;
} Obj;

void func_020a0c90(s32);
void func_020a06d4(void);
void func_ov026_021581ec(void);

void func_ov026_0215776c(void) {
    func_020a0c90(0xFFFF);
    func_020a06d4();
    ((Obj *) data_ov026_02158994)->unk_00  = 0;
    ((Obj *) data_ov026_02158994)->unk_108 = 0;
    ((Obj *) data_ov026_02158994)->unk_10c = 0;
    func_ov026_021581ec();
}
