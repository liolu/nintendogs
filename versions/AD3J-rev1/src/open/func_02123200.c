#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0xe];
    u16 unk_a0;
    u8 unk_a2[0x56];
    s32 unk_f8;
    u8 unk_fc[0x118];
    u8 *unk_214;
} Obj;

extern void func_02123314(void);
extern void func_02112724(void);
extern void func_02112638(s32, s32, s32, s32, s32, s32, s32);
extern void func_0210fe50(s32, s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 func_02111cb4(u16, s32);
extern void func_020ec0b0(s32, s16, s32);
extern void func_02123820(void);
extern void func_02123498(void);
extern void func_0212347c(void);
extern void func_02123470(void);

void func_02123200(Obj *arg0) {
    Unk1 *obj;
    s32 *m;
    s32 v;

    switch (arg0->unk_90) {
        case 0:
            break;
        case 1:
            func_02123314();
            break;
        case 2:
            func_02112724();
            break;
        case 3:
            obj = (Unk1 *) (arg0->unk_214);
            m   = *(s32 **) (u8 *) obj;
            func_02112638((s32) arg0, m[0x12], m[0x13], m[0x14], m[0x15], m[0x16], 4);
            func_0210fe50((s32) arg0, arg0->unk_f8, (s32 *) ((s32) arg0 + 0xFC), (M2C_UNK) ((s32) arg0 + 0x108),
                          func_02111cb4(arg0->unk_a0, arg0->unk_f8), (M2C_UNK) func_02123820, 0, (M2C_UNK) func_02123498,
                          (M2C_UNK) func_0212347c, (M2C_UNK) func_02123470);
            v = obj->unk_08;
            func_020ec0b0((s32) arg0 + 0x190, (s16) v,
                          ((Unk2 *) data_02153720)->unk_94 * ((Unk2 *) data_02153720)->unk_94 +
                              ((Unk2 *) data_02153720)->unk_98 * ((Unk2 *) data_02153720)->unk_98);
            break;
        default:
            break;
    }
}
