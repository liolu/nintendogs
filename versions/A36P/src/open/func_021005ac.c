#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Unk2;

typedef struct {
    u8 unk_00[0x232c];
    s32 unk_232c;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
    s32 unk_08;
    u16 unk_0c;
} Obj;

s32 func_020fc938(s32, s32, s32, s32);
void func_02100fac(s32, s32, s32, s32, s32, s32);
void func_02101118(s32, s32, s32, s32, s32);
void func_02101280();
void func_0210f2c0(s32, s32, s32, s32, s32);

void func_021005ac(s32 arg0, s32 arg1) {
    s32 n;
    Obj *r;
    Unk2 *q;
    u16 id3;
    u16 id;
    u16 id2;
    s32 handle;

    q   = (Unk2 *) ((s8 *) data_0215be48 + 0xC4);
    id3 = arg0 + 0xF;
    id  = arg0;
    id2 = arg0 + 6;
    if (arg1 < 0 || arg1 >= 0x46) {
        arg1 = 0;
    }
    r = (Obj *) ((s8 *) q + 0x6C + arg1 * 0x20);
    n = r->unk_0c;
    {
        u16 buf[4] = {0};
        handle     = func_020fc938(2, 0, r->unk_06, 0);
        func_02101280(0, id);
        func_02101118(0, ((Unk1 *) data_0215be48)->unk_232c, id, id2, handle);
        buf[0] = 0x78;
        buf[1] = n / 10 % 10 + 0x30;
        buf[2] = n % 10 + 0x30;
        buf[3] = 0;
        func_02100fac(0, ((Unk1 *) data_0215be48)->unk_232c, id, id, (s32) buf, 7);
    }
    func_0210f2c0(q->unk_00, 2, id3, r->unk_08, arg0 + 8);
}
