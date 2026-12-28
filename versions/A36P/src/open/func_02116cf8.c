#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
} Obj;
extern s32 func_01ffdb08(s16);
extern s32 func_02027708(s32);
extern s32 func_02044ccc(s32);
extern void *func_02006b78(void *);
extern s32 func_0210bda8(void);
extern s32 func_02112854(s32, u16);
extern void func_0210f14c(s32, u16, s32, s32, s32, s32, u16, s32);
extern void func_02112798(s32, s32, s32);
void func_02116cf8(void) {
    s32 i;
    u16 key;
    Obj *work;
    s32 res;
    Unk1 *base;
    s32 id1;
    s32 id2;
    s32 id3;
    s32 id4;
    s32 id5;

    for (i = 0; i < 3; i++) {
        work = (Obj *) func_01ffdb08(i);
        if ((s32) work == 0) {
            continue;
        }
        work = (Obj *) (func_02044ccc(func_02027708((s32) work)));
        key  = i + 7;
        id1  = func_02112854(2, key);
        func_0210f14c(2, key, id1, work->unk_88, work->unk_8c, work->unk_90, 1, 1);
    }
    base = (Unk1 *) (data_0215be48 + 0x1113C);
    res  = (s32) func_02006b78((void *) base->unk_0c);
    if (func_0210bda8() != 0) {
        id1 = func_02112854(2, 0x10);
        id2 = func_02112854(2, 0x11);
        id3 = func_02112854(2, 0x12);
        id4 = func_02112854(2, 0x13);
        func_0210f14c(2, 0x10, id1, base->unk_04, base->unk_08, res, 0, 1);
        func_0210f14c(2, 0x11, id2, base->unk_04, base->unk_08, res, 1, 1);
        func_0210f14c(2, 0x12, id3, base->unk_04, base->unk_08, res, 2, 1);
        func_0210f14c(2, 0x13, id4, base->unk_04, base->unk_08, res, 3, 1);
        func_02112798(2, 0x10, 1);
        func_02112798(2, 0x11, 1);
        func_02112798(2, 0x12, 1);
        func_02112798(2, 0x13, 1);
    } else {
        id1 = func_02112854(2, 0x10);
        id5 = func_02112854(2, 0x15);
        func_02112798(2, 0x10, 1);
        func_02112798(2, 0x11, 0);
        func_02112798(2, 0x12, 0);
        func_02112798(2, 0x13, 0);
        func_0210f14c(2, 0x10, id1, base->unk_04, base->unk_08, res, 0, 1);
        for (i = 0; i < 10; i++) {
            func_0210f14c(2, i + 0x15, id5, base->unk_04, base->unk_08, res, i + 2, 0);
        }
        func_0210f14c(2, 0x2B, id5, base->unk_04, base->unk_08, res, 0xD, 0);
        func_0210f14c(2, 0x26, id5, base->unk_04, base->unk_08, res, 0xC, 0);
    }
}
