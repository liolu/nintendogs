#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x22];
    s16 unk_22;
    u8 unk_24[0x4];
    s32 unk_28;
    s16 unk_2c;
    u8 unk_2e[0x2];
    s32 unk_30;
    s32 unk_34;
} Obj;

typedef void (*Fn)(s32);

extern void func_020c1fac(s32 arg0);
extern void func_020e6050(void);
extern s32 func_0210efd0(s32 arg0, s32 arg1);
extern void func_0208d31c(s32 arg0);
extern void func_0208d158(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_0208d140(s32 arg0);

s32 func_020bc664(s32 arg0, s32 arg1) {
    s16 val;
    Unk1 *p;
    u16 code;
    s32 flag;
    s32 ok;
    s32 obj;
    Fn f;

    if (((Obj *) data_021592cc)->unk_2c != 0) {
        return 0;
    }
    ((Obj *) data_021592cc)->unk_22 = arg1;
    val                             = ((Obj *) data_021592cc)->unk_22;
    switch (val) {
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
            func_020c1fac(val);
            break;
        case 0x45:
            func_020e6050();
            break;
        default:
            ((Obj *) data_021592cc)->unk_30 = 0;
            ((Obj *) data_021592cc)->unk_34 = 0;
            break;
    }
    f = M2C_FIELD(data_021592cc, Fn *, 0x30);
    if (f != NULL) {
        f(((Obj *) data_021592cc)->unk_28);
    } else {
        val = ((Obj *) data_021592cc)->unk_22;
        switch (val) {
            case 0x45:
                flag = 7;
                break;
            default:
                flag = 1;
                break;
        }
        p    = (Unk1 *) func_0210efd0(0, val);
        code = p->unk_0e;
        switch (val) {
            case 0x4F:
            case 0x50:
            case 0x51:
            case 0x52:
            case 0x53:
            case 0x54:
            case 0x55:
            case 0x56:
            case 0x57:
            case 0x58:
            case 0x59:
            case 0x5A:
            case 0x5B:
            case 0x5C:
            case 0x5D:
            case 0x5E:
            case 0x5F:
            case 0x60:
            case 0x61:
            case 0x62:
            case 0x63:
            case 0x64:
                ok = 0;
                break;
            default:
                ok = 1;
                break;
        }
        if (ok) {
            obj = ((Obj *) data_021592cc)->unk_28;
            func_0208d31c(obj);
            func_0208d158(obj, code, flag, 0x218);
            func_0208d158(obj, 0x5E, flag, 0x88);
            func_0208d140(obj);
        } else {
            obj = ((Obj *) data_021592cc)->unk_28;
            func_0208d31c(obj);
            func_0208d158(obj, code, flag, 0x218);
            func_0208d140(obj);
        }
    }
    ((Obj *) data_021592cc)->unk_2c = 1;
    return 1;
}
