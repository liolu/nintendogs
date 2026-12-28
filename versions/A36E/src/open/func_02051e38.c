#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Obj;
s32 func_02027700(s32, s8 *);
void func_02035ef8(s32);
s32 func_0202f97c(s32);
void func_0203e4e8(s32, s32);
s32 func_02051e38(s32 arg0, Obj *arg1) {
    s32 r;

    switch (arg1->unk_ea) {
        default:
            r = func_02027700(arg0, (s8 *) arg1);
            switch (r) {
                case -1:
                case 1:
                    return 0;
                case 0:
                    func_02035ef8(arg0);
                    return func_0202f97c(arg0);
            }
            break;
        case 0x292:
            r = func_02027700(arg0, (s8 *) arg1);
            switch (r) {
                case 1:
                    func_0203e4e8(arg0, 0x290);
                    return 1;
                case -1:
                case 0:
                    func_02035ef8(arg0);
                    return func_0202f97c(arg0);
            }
            break;
        case 0x293:
            r = func_02027700(arg0, (s8 *) arg1);
            switch (r) {
                case -1:
                case 0:
                case 1:
                    return 0;
            }
            break;
        case 0x294:
            r = func_02027700(arg0, (s8 *) arg1);
            switch (r) {
                case -1:
                case 1:
                    return 0;
                case 0:
                    func_02035ef8(arg0);
                    return func_0202f97c(arg0);
            }
            break;
    }
    return 0;
}
