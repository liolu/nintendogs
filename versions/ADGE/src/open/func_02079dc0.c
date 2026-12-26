#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x17];
    u8 unk_17;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
    u32 unk_0c;
    u8 unk_10[0x9];
    u8 unk_19;
} Obj;
extern void func_0206cbc4();
void func_02079dc0(Obj *arg0, Unk2 *arg1, Unk1 *arg2) {
    volatile u16 pad;
    u32 i;
    u16 *list;
    u32 idx;
    u32 val;
    s32 cnt;

    arg0->unk_08   = (u32) (u8 *) arg1;
    arg0->unk_0c = data_0213cafc;
    arg0->unk_19 = arg2->unk_17;
    pad                   = 0;
    cnt                   = *(u8 *) ((s32) arg0 + 0x19);
    func_0206cbc4(pad, (s32) arg0 + 0x1A, cnt * 2);
    list = (u16 *) ((u8 *) arg1 + 0x14);
    for (i = 0; i < arg1->unk_06; i++) {
        idx                     = list[i];
        val                     = *(u32 *) ((u8 *) arg1 + idx) >> 24;
        ((u16 *) (s32) arg0)[i + 0xD] = val | 0x100;
    }
}
