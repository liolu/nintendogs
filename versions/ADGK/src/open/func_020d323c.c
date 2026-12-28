#include "m2c.h"

extern s32 data_02145100;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    u8 unk_7c[0xc];
    s16 unk_88;
    u8 unk_8a[0xe];
    s32 unk_98;
} Obj;
extern void *data_0215ca78;
extern void *data_0215ca54;
extern s32 func_020c9d98(void);
extern s32 func_0203fd70(M2C_UNK);
extern void func_020d0a90(s32, s32, s32, s32);
typedef struct {
    u8 unk_00[0x90];
    s16 f90;
    s16 f92;
    s16 unk_94[2];
    s16 f98;
} W;
#pragma opt_if_convert off
void func_020d323c(s32 arg0, s32 arg1, s32 arg2) {
    s16 sw;
    s32 idx;
    W *obj;
    s32 ret;
    s32 id;
    s32 st;
    s32 flag;

    idx = ((Obj *) data_0215ca54)->unk_7a;
    if (idx >= 0) {
        if (((Unk1 *) data_0215ca78)->unk_20 > idx) {
            goto load;
        }
    }
    obj = (W *) 0;
    goto join;
load:
    obj = (W *) *(u32 *) ((u8 *) data_0215ca78 + idx * 4 + 4);
join:
    ret = func_020c9d98();
    sw  = ((Unk2 *) obj)->unk_90;
    if ((u16) ((s16) (sw - 2)) <= 1) {
        ((Unk3 *) &data_02145100)->unk_04 = 0;
        func_020d0a90(arg0, 0x10, -1, 0);
        return;
    }
    if (sw == 6) {
        id = obj->f98;
        if (((Unk3 *) &data_02145100)->unk_04 != 0) {
            func_020d0a90(arg0, 0x1A, id, 0);
            return;
        }
        func_0203fd70(0);
        if (id != -1) {
            func_020d0a90(arg0, 0x19, id, 0);
        }
        if (((Obj *) data_0215ca54)->unk_98 > 8 && ((Obj *) data_0215ca54)->unk_88 > 0x50) {
            ((Unk3 *) &data_02145100)->unk_04 = 1;
        }
        return;
    }
    if (ret != -1) {
        id = obj->f98;
        if (ret != id) {
            return;
        }
        func_020d0a90(arg0, 0x12, id, 0);
        return;
    }
    st = obj->f92;
    if (st == 3) {
        if (*(volatile s16 *) ((u8 *) obj + 0x90) == 1) {
            flag = 1;
            goto test;
        }
    }
    flag = 0;
test:
    if (flag != 0) {
        goto notify;
    }
    if (st == 3 || st == 6 || st == 8) {
        if (*(s16 *) ((u8 *) obj + 0x90) == 4) {
            flag = 1;
            goto test2;
        }
    }
    if (st == 5) {
        if (*(s16 *) ((u8 *) obj + 0x90) == 7) {
            flag = 1;
            goto test2;
        }
    }
    if (st == 5) {
        if (*(s16 *) ((u8 *) obj + 0x90) == 1) {
            flag = 1;
            goto test2;
        }
    }
    flag = 0;
test2:
    if (flag == 0) {
        goto countdown;
    }
notify:
    func_020d0a90(arg0, 0x15, -1, arg2);
    data_02145100 = (s16) arg1;
    return;
countdown:
    if (--data_02145100 > 0) {
        return;
    }
    func_020d0a90(arg0, 2, -1, 0);
    data_02145100 = -1;
}
