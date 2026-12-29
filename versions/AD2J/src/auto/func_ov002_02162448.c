/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02166818 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
} Obj;

extern void func_02030018(u8 *p);
extern void func_0202ee68(u8 *p);
extern void func_02031f28(u8 *p, u32 *a, u32 b);
extern s32 func_02098c44(s32 v);
extern s32 func_01ff8958(s32 a, s32 b);
extern void func_0203d650(u8 *p);

void func_ov002_02162448(u8 *p) {
    s32 g;
    s32 x;
    s32 y;
    s32 s;
    s32 t;

    ((Obj *) p)->unk_152 = 17;
    p[0xac]              = 5;
    p[0xb1]              = 1;
    func_02030018(p);
    func_0202ee68(p);
    func_02031f28(p, (u32 *) (p + 0x26c), 0);
    y                    = ((Obj *) p)->unk_274;
    x                    = ((Obj *) p)->unk_26c;
    g                    = ((Unk1 *) data_021554ac)->unk_0c;
    s                    = func_02098c44(((s32) (((s64) x * (x) + 0x800) >> 12)) + ((s32) (((s64) y * (y) + 0x800) >> 12)));
    t                    = func_01ff8958(g - 0x18000, s);
    ((Obj *) p)->unk_26c = ((s32) (((s64) t * (((Obj *) p)->unk_26c) + 0x800) >> 12));
    ((Obj *) p)->unk_274 = ((s32) (((s64) t * (((Obj *) p)->unk_274) + 0x800) >> 12));
    func_0203d650(p);
}
