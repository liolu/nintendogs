#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
} Unk2;

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Unk1;

typedef struct {
    u8 unk_00[0x4e30];
    u16 unk_4e30;
} Obj;
extern u8 *data_0215ba88;
extern u8 *data_0215bb60;
extern u8 data_0215bbb4[];
extern u8 data_0215ba8c[];
void func_0208fdbc(void *, void *, s32, s32);
void func_021154b0(s32);

void func_02111a40(s32 arg0) {
    Obj *p = (Obj *) (data_0215ba88);

    p->unk_4e30 = 1;
    func_0208fdbc(data_0215bb60, (u8 *) p, arg0, ((Unk1 *) data_0215bbb4)->unk_32 + 0x100);
    func_021154b0(arg0);
    ((Unk2 *) data_0215ba8c)->unk_28 = 1;
    ((Unk2 *) data_0215ba8c)->unk_2c = 1;
    ((Unk2 *) data_0215ba8c)->unk_30 = 0;
    ((Unk2 *) data_0215ba8c)->unk_34 = 0;
}
