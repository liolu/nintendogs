/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02160130 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x9e];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 a);
extern s32 func_020280f8(u8 *p);
extern void func_0200938c(u8 *p, u32 a, u32 b, u32 *c, u32 d);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 a);

void func_ov002_0215e1d8(Obj *p) {
    u32 arr[3];

    p->unk_152 = 106;
    p->unk_154 = 0x45;
    p->unk_97  = 4;
    func_02026bcc((u8 *) p);
    func_020254f0((u8 *) p);
    func_0202d5f0((u8 *) p, ((Unk1 *) &data_021386c4)->unk_24);
    *(T3 *) arr                = *(T3 *) ((u8 *) p + 0x2f4);
    arr[1]                     = arr[1] + ((s32) (((s64) (func_020280f8((u8 *) p)) * (0x1ccd) + 0x800) >> 12));
    *(T3 *) ((u8 *) p + 0x3a8) = *(T3 *) arr;
    func_0200938c((u8 *) p, 79, 0, arr, 1);
    func_0200938c((u8 *) p, 73, 0, arr, 1);
    func_0200938c((u8 *) p, 74, 0, arr, 1);
    func_0200938c((u8 *) p, 75, 0, arr, 1);
    func_0200938c((u8 *) p, 76, 0, arr, 1);
    func_0200938c((u8 *) p, 77, 0, arr, 1);
    func_0200938c((u8 *) p, 78, 0, arr, 1);
    func_0202354c((u8 *) p);
    func_020f07bc(0x45);
}
