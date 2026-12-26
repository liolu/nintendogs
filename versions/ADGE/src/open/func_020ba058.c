#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x2c];
    s32 unk_38;
} Obj;
extern s32 data_02155638;
extern s8 data_0213eee8[];
extern s8 data_0215563c[];
void func_020ba058(void) {
    u8 buf[0x2C];

    func_020bae1c(data_02155638);
    func_020bb0f0((void *) ((Obj *) data_02155638)->unk_38, ((Obj *) data_02155638)->unk_08, buf);
    ((Unk1 *) data_0213eee8)->unk_28 = ((Unk2 *) buf)->unk_28;
    func_020ba0b0((M2C_UNK) data_0213eee8, (M2C_UNK) data_0215563c);
}
