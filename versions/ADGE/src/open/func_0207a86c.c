#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
    u8 unk_10[0x9];
    u8 unk_19;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u8 unk_0c[0xc];
    u8 unk_18;
} Obj;
extern void func_0206cbc4();
extern s32 func_0207837c();
void func_0207a86c(Unk1 *arg0, u8 *arg1, Obj *arg2) {
    volatile u16 pad;
    s32 base;
    Unk3 *tbl;
    u32 i;
    s32 ret;
    s32 cnt;

    base                  = (s32) arg2 + arg2->unk_08;
    arg0->unk_0c = data_0213cb04;
    arg0->unk_19 = arg2->unk_18;
    arg0->unk_08   = (u32) arg1;
    pad                   = 0;
    cnt                   = arg0->unk_19;
    func_0206cbc4(pad, (s32) arg0 + 0x1A, cnt * 2, cnt);
    for (i = 0; i < arg1[0xD]; i++) {
        tbl = (Unk3 *) ((s32) (arg1 + 0xC) + ((Unk2 *) arg1)->unk_12);
        ret = func_0207837c(base + 4, (s32) tbl + tbl->unk_02 + i * 0x10);
        if (ret >= 0) {
            *(u16 *) ((s32) arg0 + ret * 2 + 0x1A) = i | 0x100;
        }
    }
}
