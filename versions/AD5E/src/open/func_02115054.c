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
    u8 unk_00[0xa4];
    s16 unk_a4;
    s16 unk_a6;
    s16 unk_a8;
} Obj;
extern s32 func_020dc900(void);
extern void func_02115158(s32);
void func_02115054(Obj *arg0) {
    Unk2 *p;

    arg0->unk_a4 = (s16) (func_020dc900() >> 12);
    p            = (Unk2 *) (((Unk1 *) data_02159e94)->unk_04);
    arg0->unk_a6 = (s16) ((p->unk_02 + 0x3B) / 60);
    arg0->unk_a8 = (s16) ((Unk3 *) data_02159eb4)->unk_56;
    func_02115158((s32) arg0);
}
