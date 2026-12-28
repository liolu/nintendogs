#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 f[3];
} TableRow;

typedef struct {
    TableRow row[5];
} Table;

void func_02027668(void *, Vec *);
void func_02067e34(Vec *, u8 *, Vec *);
s32 func_02006a30(Vec *, Vec *);
s32 func_02067df0(Vec *, Vec *);
s32 func_020bcd88(s16);
void func_020c7df0(void *, void *, s32);

void func_020c7ec8(s32 arg0, Obj *arg1) {
    Vec v;
    Table tbl;
    s32 r;
    s32 dot;
    s32 sel;

    func_02027668((void *) arg0, &v);
    func_02067e34(&v, (u8 *) (u8 *) arg1 + 0xBC, &v);
    if ((s64) v.x * v.x + (s64) v.y * v.y + (s64) v.z * v.z < data_02126728) {
        r = 0;
    } else {
        r = func_02006a30(&v, &v);
    }
    if (r == 0) {
        return;
    }
    dot = func_02067df0(&v, (Vec *) ((u8 *) (u8 *) arg1 + 0xB0));
    if (dot < 0x19A) {
        sel = 0;
    } else {
        tbl = *(Table *) data_02142b88;
        if (dot < 0x4CD) {
            sel = 0;
        } else if (dot < 0x800) {
            sel = 1;
        } else {
            sel = 2;
        }
        sel = tbl.row[func_020bcd88(arg1->unk_94)].f[sel];
    }
    func_020c7df0(arg1, (void *) arg0, sel);
}
