#include "m2c.h"

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s32 unk_04;
    u8 unk_08[0xc];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
} Obj;

extern void *data_0215a06c;
extern void *data_0215a044;

void func_02006c04(void *arg0, s32 arg1, s32 arg2, void *arg3, u16 arg4, s32 arg5);

void func_0211af10(void) {
    void *obj;
    s32 f;
    s32 a[4];

    if (data_0215a06c == NULL) {
        return;
    }
    obj = ((Obj *) data_0215a044)->unk_0c;
    if (((Unk1 *) data_0215a06c)->unk_00 == 1) {
        ((Unk1 *) data_0215a06c)->unk_04 += 1;
        if (((Unk1 *) data_0215a06c)->unk_04 > 0) {
            f = ((Unk1 *) data_0215a06c)->unk_04;
            if (f > 0x14) {
                f = 0x14;
            }
            if (((Unk1 *) data_0215a06c)->unk_02 != 2) {
                ((Unk1 *) data_0215a06c)->unk_20 = (f << 20) / 0x14 - 0x100000;
                ((Unk1 *) data_0215a06c)->unk_24 = 0;
            } else {
                ((Unk1 *) data_0215a06c)->unk_20 = 0;
                ((Unk1 *) data_0215a06c)->unk_24 = f * 0x60000 / 0x14 - 0x60000;
            }
        }
        if (((Unk1 *) data_0215a06c)->unk_04 > 0x1E) {
            f = ((Unk1 *) data_0215a06c)->unk_04 - 0x1E;
            if (f > 0x14) {
                f = 0x14;
            }
            if (((Unk1 *) data_0215a06c)->unk_02 != 2) {
                ((Unk1 *) data_0215a06c)->unk_34 = 0x100000 - (f << 20) / 0x14;
                ((Unk1 *) data_0215a06c)->unk_38 = 0;
            } else {
                ((Unk1 *) data_0215a06c)->unk_34 = 0;
                ((Unk1 *) data_0215a06c)->unk_38 = 0x60000 - f * 0x60000 / 0x14;
            }
        }
    }
    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) != 0) {
        return;
    }
    a[0] = ((Unk1 *) data_0215a06c)->unk_20 + ((Unk1 *) data_0215a06c)->unk_18;
    a[1] = ((Unk1 *) data_0215a06c)->unk_24 + ((Unk1 *) data_0215a06c)->unk_1c;
    a[2] = ((Unk1 *) data_0215a06c)->unk_34 + ((Unk1 *) data_0215a06c)->unk_2c;
    a[3] = ((Unk1 *) data_0215a06c)->unk_38 + ((Unk1 *) data_0215a06c)->unk_30;
    func_02006c04(obj, ((Unk1 *) data_0215a06c)->unk_14, 0, a, 0, 0);
    func_02006c04(obj, ((Unk1 *) data_0215a06c)->unk_28, 0, &a[2], 0, 0);
}
