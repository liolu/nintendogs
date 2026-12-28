/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;

void func_02080858(s32, s32);
void func_020072e0(void *, s32, s32);
extern void *data_ov026_021581e0;

void func_ov026_02157d84(void) {
    Unk1 *temp_r1;
    s32 t;

    temp_r1 = (Unk1 *) (((Obj *) data_ov026_021581e0)->unk_04);
    t       = *(s32 *) temp_r1;
    func_02080858(t, temp_r1->unk_10);
    func_020072e0(((Obj *) data_ov026_021581e0)->unk_04, 0, 0);
}
