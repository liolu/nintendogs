#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    u32 *unk_34;
} Obj;
extern void func_02085458(s32 arg0);
extern void func_0208551c(s32 arg0);
void func_020853dc(Obj *arg0) {
    struct UnkFlags {
        u32 unk0 : 21;
        u32 bit21 : 1;
        u32 bit22 : 1;
        u32 unk24 : 9;
    };
    struct UnkFlags *obj;

    obj = (struct UnkFlags *) *(u32 **) (*(u32 **) ((u8 *) arg0->unk_34 + 0x18));
    if (obj->bit21) {
        func_02085458((s32) arg0);
        if (!obj->bit22) {
            func_0208551c((s32) arg0);
        }
    } else {
        if (!obj->bit22) {
            func_0208551c((s32) arg0);
        }
        func_02085458((s32) arg0);
    }
}
