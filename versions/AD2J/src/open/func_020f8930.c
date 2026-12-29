#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    s32 unk_20;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    u8 unk_38[0x4];
    s32 unk_3c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
extern void func_020ddf68(void *arg0, s32 arg1);
extern void func_020f8348(void *arg0, s32 arg1);
extern s32 func_020eb44c(void);
extern void func_020f860c(void *arg0);
extern s32 func_020f36f8(void);
extern void func_020e379c(s32 arg0, s32 arg1);
extern void func_020e2ce4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_020f86cc(void *arg0);
extern void func_020f8c74(s32 arg0, s32 arg1);
extern void func_020de434(s32 arg0, s32 arg1, s32 arg2);
void func_020f8930(s32 arg0) {
    Unk2 *q;
    Unk3 *p;
    s32 v;
    s32 r6;

    q                       = (Unk2 *) ((s8 *) ((Obj *) data_021554a8)->unk_04);
    p                       = (Unk3 *) ((s8 *) (arg0 + 0x150));
    ((Unk1 *) arg0)->unk_30 = (u16) ((q->unk_02 + 0x3B) / 60);
    func_020ddf68((void *) (arg0 + 8), ((Unk1 *) arg0)->unk_30);
    func_020f8348((void *) (arg0 + 0x40), 1);
    func_020f8348((void *) (arg0 + 0x60), 1);
    if (func_020eb44c() == 4) {
        func_020f860c((void *) (arg0 + 0x40));
        func_020f860c((void *) (arg0 + 0x60));
    } else if (p->unk_20 != 0) {
        r6 = ((s32(*)(s32)) func_020f36f8)(0);
        func_020e379c(((Unk1 *) arg0)->unk_34, 0);
        func_020e2ce4(1, r6, 4, 0, p->unk_1c);
        p->unk_20 = 0;
        func_020f86cc((void *) (arg0 + 0x40));
        func_020f86cc((void *) (arg0 + 0x60));
    }
    func_020f8c74(0, arg0);
    v = ((Unk1 *) arg0)->unk_3c;
    if (v <= 0) {
        return;
    }
    ((Unk1 *) arg0)->unk_3c = v - 1;
    v                       = ((Unk1 *) arg0)->unk_3c;
    if (v == 0x75) {
        func_020de434(0, 4, 1);
        return;
    }
    if (v != 0) {
        return;
    }
    func_020de434(0, 4, 0);
}
