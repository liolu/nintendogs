#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xd9];
    s16 unk_162;
} Obj;

s32 func_02027fe8(void *, s32);
s32 func_0203580c(void *, s32);
s32 func_0208192c(s32, s32, void (*)(s32));
extern char data_0214fb88[];
extern s32 *data_0215ba70;
extern void (*data_0213a638[])(s32);
extern void (*data_0213a644[])(s32);

s32 func_02027fe8(void *, M2C_UNK);                 /* extern */
s32 func_0203580c(void *, M2C_UNK);                 /* extern */
s32 func_0208192c(M2C_UNK, M2C_UNK, void (*)(s32));
void func_02012e48(Obj *arg0) {
    s32 sel;
    s32 range;
    u32 *temp_r3;
    u32 temp_r2;
    u16 temp_r0_5;

    sel = func_02027fe8(arg0, 7) >> 9;
    if (sel >= 5) {
        return;
    }
    switch (arg0->unk_162) {
        case 0xD:
        case 0x3D:
        case 0x5E:
            if (func_0203580c(arg0, 1) != 0 || func_0203580c(arg0, 0xD) != 0) {
                range     = sel * 15;
                temp_r3   = *(u32 **) data_0214fb88;
                temp_r2   = *temp_r3 * 0x10DCD + 1;
                temp_r0_5 = (u16) ((u16) temp_r2 * 100u >> 16);
                *temp_r3  = temp_r2;
                if (temp_r0_5 < 100 - range) {
                    func_0208192c(data_0215ba70 ? *data_0215ba70 : 0, 0x32, data_0213a638[arg0->unk_88]);
                }
            }
            break;
        case 0xC:
        case 0x3C:
        case 0x5F:
            if (func_0203580c(arg0, 1) != 0 || func_0203580c(arg0, 0xD) != 0) {
                range     = sel * 15;
                temp_r3   = *(u32 **) data_0214fb88;
                temp_r2   = *temp_r3 * 0x10DCD + 1;
                temp_r0_5 = (u16) ((u16) temp_r2 * 100u >> 16);
                *temp_r3  = temp_r2;
                if (temp_r0_5 < 100 - range) {
                    func_0208192c(data_0215ba70 ? *data_0215ba70 : 0, 0x32, data_0213a644[arg0->unk_88]);
                }
            }
            break;
    }
}
