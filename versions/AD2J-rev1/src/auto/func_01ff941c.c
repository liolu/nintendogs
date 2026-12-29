/* compiler: 1.2/base -pragma "opt_propagation off" */
/* compiler: 1.2/base -pragma "opt_propagation off" */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9e4];
    u8 *unk_9e8;
} Obj;

extern void func_01ff810c();
extern void func_02069634();
extern void func_01ff89d0();
extern void func_02069504();
extern void func_01ff86bc();
extern void func_0206e0d4();
extern void func_01ff8058();

void func_01ff941c(s32 arg0, s32 *obj, s32 idx, s32 extra3) {
    s32 tmp[25];
    Obj *base;
    s32 r6;
    s32 r5;
    s32 r3;
    s32 r4;
    s32 v2;
    s32 v1;
    s32 v3;

    base = (Obj *) data_027c0408;
    r4   = obj[11];
    r5   = obj[10];
    r6   = obj[9];
    if (*(s8 *) (idx + (u8 *) base + 0xa8) == 3) {
        func_01ff810c(obj, (u8 *) base + 0x1e0, obj);
        r3 = idx * 12;
        func_02069634(0x3e4 + (u8 *) base + r3, (u8 *) base + 0x3fc + r3, tmp);
        v3     = obj[8];
        v2     = obj[7];
        tmp[6] = obj[6];
        tmp[7] = v2;
        v1     = tmp[6];
        tmp[8] = v3;
        func_01ff89d0(tmp);
        func_02069504(&tmp[6], tmp, &tmp[3]);
        func_01ff89d0(&tmp[3]);
        func_02069504(tmp, &tmp[3], &tmp[6]);
        obj[0] = tmp[0];
        obj[1] = tmp[1];
        obj[2] = tmp[2];
        obj[3] = tmp[3];
        obj[4] = tmp[4];
        obj[5] = tmp[5];
        obj[6] = tmp[6];
        obj[7] = tmp[7];
        obj[8] = tmp[8];
        func_01ff810c(obj, (u8 *) base + 0x210, obj);
    }
    if (*(s32 *) ((u8 *) base + idx * 4 + 0x45c) < 0x1000) {
        func_01ff86bc(0x604 + (u8 *) base + idx * 0x30, obj, obj, *(s32 *) ((u8 *) base + idx * 4 + 0x45c));
    }
    obj[9]  = r6;
    obj[10] = r5;
    obj[11] = r4;
    func_0206e0d4(obj, (u8 *) base + 0x604 + idx * 0x30);
    if (data_0213931d[*(u16 *) (base->unk_9e8) * 100] != 0) {
        return;
    }
    tmp[9]  = *(s32 *) (data_02139314 + *(u16 *) (base->unk_9e8) * 100);
    tmp[10] = 0;
    tmp[11] = tmp[10];
    func_01ff810c(obj, (u8 *) base + 0x1e0, &tmp[12]);
    func_01ff8058(&tmp[9], &tmp[12], (u8 *) base + 0x30c + idx * 12);
}
