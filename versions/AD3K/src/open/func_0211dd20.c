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
} Unk_0211dd20;

extern Unk_0211dd20 data_0214eae4[];
extern void func_021115b8(void);
extern void *func_020964d0(s32 arg0);
extern s32 func_0209652c(void);

s32 func_0211dd20(Unk_0211dd20 *arg0, s32 arg1, s32 arg2) {
    s32 n;
    Unk_0211dd20 *p;
    s32 matches;
    Unk1 *obj;
    s16 j;
    s16 i;
    s32 count;

    count = 0;
    p     = data_0214eae4;
    func_021115b8();
    while (p->id != -1) {
        matches = 0;
        if (arg2 == 4) {
            for (n = 0; n < func_0209652c(); n++) {
                obj = (Unk1 *) NULL;
                i   = -1;
                j   = 0;
                do {
                    i = (s16) (i + 1);
                    while (i < 3 && *(u16 *) func_020964d0(i) == 0xFFFF) {
                        i = (s16) (i + 1);
                    }
                } while (j++ < n);
                if (i >= 3) {
                    i = -1;
                }
                if (i >= 0) {
                    obj = (Unk1 *) func_020964d0(i);
                }
                if (((Obj *) p)->unk_02 == obj->unk_06) {
                    matches++;
                }
            }
        }
        if (p->id == arg2 && p->unk_0x0C > matches) {
            if (arg2 == 1) {
                s16 v = ((Obj *) p)->unk_02;

                if (v == 0x3E) {
                    goto next;
                }
                if (v == 0x3F) {
                    goto next;
                }
                if (v == 0x3C) {
                    goto next;
                }
                if (v == 0x3D) {
                    goto next;
                }
                if (v == 0x65) {
                    goto next;
                }
                if (v == 0x66) {
                    goto next;
                }
                if (v == 0x67) {
                    goto next;
                }
                if (v == 0x68) {
                    goto next;
                }
                if (v == 0x69) {
                    goto next;
                }
                if (v == 0x6A) {
                    goto next;
                }
            }
            if (arg2 == 5) {
                s16 v = ((Obj *) p)->unk_02;

                if (v == 0) {
                    goto next;
                }
                if (v == 1) {
                    goto next;
                }
                if (v == 2) {
                    goto next;
                }
                if (v == 3) {
                    goto next;
                }
                if (v == 4) {
                    goto next;
                }
                if (v == 5) {
                    goto next;
                }
                if (v == 6) {
                    goto next;
                }
                if (v == 7) {
                    goto next;
                }
            }
            *arg0 = *p;
            arg0++;
            count++;
        }
    next:
        p++;
    }
    return count;
}
