/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021673e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02021cf4(u8 *p);
extern void func_02020618(u8 *p);
extern void func_02028ad0(u8 *p, u32 a);
extern s32 func_02023200(u8 *p);
extern void func_020044d8(u8 *p, u32 a, u32 b, u32 *c, u32 d);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(u32 a);

void func_ov003_02165488(Obj *p) {
    u32 arr[3];

    p->unk_152 = 106;
    p->unk_154 = 69;
    p->unk_97  = 4;
    func_02021cf4((u8 *) p);
    func_02020618((u8 *) p);
    func_02028ad0((u8 *) p, ((Unk1 *) &data_0213da48)->unk_24);
    *(T3 *) arr                = *(T3 *) ((u8 *) p + 0x2dc);
    arr[1]                     = arr[1] + ((s32) (((s64) (func_02023200((u8 *) p)) * (0x1ccd) + 0x800) >> 12));
    *(T3 *) ((u8 *) p + 0x490) = *(T3 *) arr;
    func_020044d8((u8 *) p, 79, 0, arr, 1);
    func_020044d8((u8 *) p, 73, 0, arr, 1);
    func_020044d8((u8 *) p, 74, 0, arr, 1);
    func_020044d8((u8 *) p, 75, 0, arr, 1);
    func_020044d8((u8 *) p, 76, 0, arr, 1);
    func_020044d8((u8 *) p, 77, 0, arr, 1);
    func_020044d8((u8 *) p, 78, 0, arr, 1);
    func_0201e660((u8 *) p);
    func_020a2c48(69);
}
