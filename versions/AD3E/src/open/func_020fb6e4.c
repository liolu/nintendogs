#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x56];
    s16 unk_56;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xa0];
    s16 unk_a4;
    s16 unk_a6;
    s16 unk_a8;
} Obj;
extern s32 func_020dc900(void);
extern void func_020fb770(s32);
extern void func_020fbab8(M2C_UNK, M2C_UNK);
void func_020fb6e4(Obj *arg0) {
    Unk2 *p;

    arg0->unk_00 = 0;
    arg0->unk_a4 = (s16) (func_020dc900() >> 12);
    p            = (Unk2 *) (((Unk1 *) data_02159e74)->unk_04);
    arg0->unk_a6 = (s16) ((p->unk_02 + 0x3B) / 60);
    arg0->unk_a8 = (s16) ((Unk3 *) data_02159e94)->unk_56;
    func_020fbab8(0, (s32) arg0);
    func_020fb770((s32) arg0);
}
