#include "m2c.h"

extern s32 data_02148f84;
extern s32 data_02148f88;
extern s32 data_02148f90;
extern s32 data_02148f8c;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s16 unk_08;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Buf;

extern u16 data_0214b47c[];
extern void *data_021538bc;
extern void *data_02154aec;
extern void func_02114808(void *, void *, s32, s32, s32);
void func_0210515c(void) {
    s32 buf[3];
    u8 *p = (u8 *) data_02154aec;

    switch (((Obj *) p)->unk_08) {
        case 0:
            if ((u16) (*(u16 *) &data_0214b47c[1] & 0x20)) {
                *(u16 *) p -= 0x100;
            }
            if ((u16) (*(u16 *) &data_0214b47c[1] & 0x10)) {
                *(u16 *) p += 0x100;
            }
            if ((u16) (*(u16 *) &data_0214b47c[1] & 0x80)) {
                ((Obj *) p)->unk_04 -= 0x400;
                if (((Obj *) p)->unk_04 < data_02148f84) {
                    ((Obj *) p)->unk_04 = data_02148f84;
                }
            }
            if ((u16) (*(u16 *) &data_0214b47c[1] & 0x40)) {
                ((Obj *) p)->unk_04 += 0x400;
                if (((Obj *) p)->unk_04 > data_02148f88) {
                    ((Obj *) p)->unk_04 = data_02148f88;
                }
            }
            if (((Obj *) p)->unk_04 < data_02148f84) {
                ((Obj *) p)->unk_04 = data_02148f84;
            }
            if (((Obj *) p)->unk_04 > data_02148f88) {
                ((Obj *) p)->unk_04 = data_02148f88;
            }
            break;
        case 1:
            ((Obj *) p)->unk_04 = data_02148f90;
            break;
        case 2:
            break;
    }
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    func_02114808((u8 *) data_02154aec + 0xC, buf, data_02148f8c + ((Unk1 *) data_021538bc)->unk_0c, 0, *(u16 *) p);
    ((Unk2 *) data_02154aec)->unk_10 = ((Obj *) p)->unk_04;
}
