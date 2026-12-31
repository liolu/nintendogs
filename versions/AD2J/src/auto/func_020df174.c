/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    u32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Obj;
typedef struct {
    u8 x;
    u8 y;
    u16 flags;
} Touch;

extern u8 *data_021554e8;
extern Touch data_02149e64;
extern void func_020df84c(void);
extern s32 func_020ef61c(void);
extern void func_020ec510(s32 a, s32 b, u16 *c, u8 *d, u32 e);
extern void func_020f4638(Obj *a);
extern void func_020f45bc(Obj *a);
extern void func_020f43bc(Obj *a);
extern void func_020f260c(s32 a);
extern void func_020f27a4(s32 a, s32 b);
extern void func_020e323c(s32 a);
extern void func_020e2e70(void);
extern void func_020acd54(s32 a, u32 b, s32 c, s32 d);

static inline void DrawObj(void) {
    u8 *scr  = data_021554e8 + 0xa58;
    u16 *pal = *(u16 **) (data_021554e8 + 0xa54);
    Obj *o   = (Obj *) ((u32) scr + 0x7bc);
    if (func_020ef61c() != 0 && o->unk_0c != 0 && o->unk_08 != 0) {
        func_020ec510(o->unk_0c, o->unk_08, pal, (u8 *) ((u32) (data_021554e8 + 0x14a8) + 0x1800),
                      *(u32 *) (data_021554e8 + 0x34b4) >> 7);
    }
}

static inline void DrawBg(void) {
    u8 *scr  = data_021554e8 + 0xa58;
    u16 *pal = *(u16 **) (data_021554e8 + 0xa54);
    Obj *o   = (Obj *) ((u32) scr + 0x528);
    if (func_020ef61c() != 0 && o->unk_0c != 0 && o->unk_08 != 0) {
        func_020ec510(o->unk_0c, o->unk_08, pal, (u8 *) ((u32) (data_021554e8 + 0x14a8) + 0x1000),
                      *(u32 *) (data_021554e8 + 0x34b0) >> 7);
    }
}

static inline void Flush(void) {
    u8 *scr  = data_021554e8 + 0xa58;
    u8 *bg   = scr + 0x528;
    u8 *obj  = scr + 0x7bc;
    Obj *spr = (Obj *) (bg + 0x24);
    if (*(s32 *) obj != 0) {
        func_020f4638((Obj *) obj);
    }
    switch (*(s32 *) (data_021554e8 + 0xb8)) {
        case 10:
        case 35:
        case 40:
        case 41:
            return;
    }
    if (((Obj *) bg)->unk_00 != 0) {
        func_020f45bc((Obj *) bg);
    }
    if (spr->unk_00 != 0) {
        func_020f43bc(spr);
    }
}

static inline void ReadTouch(void) {
    if (data_02149e64.flags & 1) {
        func_020f27a4(data_02149e64.x, data_02149e64.y);
        func_020f260c(1);
    } else {
        func_020f260c(0);
    }
}

static inline void DrawCells(void) {
    s32 k30, k32, k35;
    u8 **pd;
    Obj *e;
    s32 i;

    pd = &data_021554e8;
    e  = (Obj *) ((u32) ((u32) (*pd + 0xa58) + 0x528) + 0x48);
    i  = 0;
    do {
        if (e->unk_00 != 0) {
            e->unk_00 = 0;
            k35       = 35;
            k30       = 30;
            k32       = 32;
            func_020acd54(k35, *(u32 *) (*pd + 0x34b0) + (e->unk_18 << 7), e->unk_04, e->unk_14);
            func_020acd54(k30, e->unk_1c << 5, e->unk_10, k32);
        }
        e++;
        i++;
        pd = &data_021554e8;
    } while (i < 18);
}

void func_020df174(void) {
    s32 st = *(s32 *) (data_021554e8 + 0xb8);

    if (st == 1 || st == 35) {
        func_020df84c();
        return;
    }
    if (st == 41) {
        func_020df84c();
        DrawObj();
        Flush();
        return;
    }
    if (st == 10 || st == 40) {
        ReadTouch();
        func_020df84c();
        DrawObj();
        Flush();
        return;
    }
    ReadTouch();
    func_020df84c();
    DrawObj();
    DrawBg();
    Flush();
    DrawCells();
    func_020e323c(0);
    func_020e2e70();
}
