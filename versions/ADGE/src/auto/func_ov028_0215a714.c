/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x102];
    u16 unk_106;
    s32 unk_108;
    s32 unk_10c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x8];
    u32 unk_14;
} Obj;

extern s32 func_0206ffd0(s32);
extern s32 func_0206fda0(u16, s32, void *, s32);
extern s32 func_0206fd48(u16, s32, void *, s32, void *, s32);
extern u64 func_02080978(void);
extern u8 *data_ov028_0215bfb4;
extern void func_ov028_0215a714(void *);

void func_ov028_0215a714(void *arg0) {
    Obj *a = (Obj *) ((u8 *) arg0);
    s32 idx;
    s32 r;
    u32 *e;
    u64 v;

    idx = func_0206ffd0(a->unk_0a);
    switch (a->unk_04) {
        case 8:
            if (a->unk_14 < 1000) {
                return;
            }
            ((Unk1 *) data_ov028_0215bfb4)->unk_00     = 0;
            ((Unk1 *) data_ov028_0215bfb4)->unk_108 = 1;
            return;
        case 3:
            if (a->unk_08 != 0) {
                return;
            }
            r = func_0206fda0(((Unk1 *) data_ov028_0215bfb4)->unk_106, 0, data_ov028_0215bfb4 + 0x7C,
                              (s32) func_ov028_0215a714);
            if (r == 0) {
                ((Unk1 *) data_ov028_0215bfb4)->unk_00 = 2;
            }
            return;
        case 7:
            if (a->unk_08 != 0) {
                return;
            }
            e = *(u32 **) (data_ov028_0215bfb4 + 0x7C + idx * 4);
            r = func_0206fd48(((Unk1 *) data_ov028_0215bfb4)->unk_106, e[0], data_ov028_0215bfb4 + 0x3C, e[1],
                              data_ov028_0215bfb4 + 0xBC, (s32) func_ov028_0215a714);
            if (r == 0) {
                ((Unk1 *) data_ov028_0215bfb4)->unk_00 = 2;
                return;
            }
            v                   = func_02080978();
            data_ov028_0215bfb8 = v;
            return;
        case 5:
            if (a->unk_08 != 0) {
                return;
            }
            ((Unk1 *) data_ov028_0215bfb4)->unk_00     = 0;
            ((Unk1 *) data_ov028_0215bfb4)->unk_10c = 1;
            return;
        case 16:
            ((Unk1 *) data_ov028_0215bfb4)->unk_00 = 0;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        default:
            return;
    }
}
