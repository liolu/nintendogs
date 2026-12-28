#include "m2c.h"

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

typedef struct {
    u32 unk_0x00;       /* 0x00: two s16 halves */
    s16 id;             /* 0x04 */
    u8 unk_06[0x6];
    u16 unk_0x0C;       /* 0x0C */
    u8 unk_0e[0x6];
    u16 unk_0x14;       /* 0x14 */
    u8 unk_16[0xA];
} Unk_020faff0;

extern Unk_020faff0 data_0213d4d0[];
extern void func_020b53f4(void);
extern void *func_020cac44(s32 arg0);
extern s32 func_020caca0(void);

s32 func_020faff0(Unk_020faff0 *arg0, s32 arg1, s32 arg2) {
    s32 n;
    s32 matches;
    Unk_020faff0 *p;
    Unk1 *obj;
    s16 j;
    s16 i;
    s32 count;

    count = 0;
    p     = data_0213d4d0;
    func_020b53f4();
    while (p->id != -1) {
        matches = 0;
        if (arg2 == 4) {
            for (n = 0; n < func_020caca0(); n++) {
                obj = (Unk1 *) NULL;
                i   = -1;
                j   = 0;
                do {
                    i = (s16) (i + 1);
                    while (i < 3 && *(u16 *) func_020cac44(i) == 0xFFFF) {
                        i = (s16) (i + 1);
                    }
                } while (j++ < n);
                if (i >= 3) {
                    i = -1;
                }
                if (i >= 0) {
                    obj = (Unk1 *) func_020cac44(i);
                }
                if (((Obj *) p)->unk_02 == obj->unk_06) {
                    matches++;
                }
            }
        }
        if (p->id == arg2 && p->unk_0x0C > matches && p->unk_0x14 != 0x80) {
            *arg0 = *p;
            if (p->id == 4) {
                arg0->unk_0x0C -= matches;
            }
            arg0++;
            count++;
        }
        p++;
    }
    return count;
}
