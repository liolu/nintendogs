#include "m2c.h"

extern s32 data_0213e910;
extern s32 data_0213e914;
extern s32 data_0213e91c;
extern s32 data_0213e918;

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

extern u16 data_0214d61c[];
extern void *data_02159e98;
extern void *data_0215561c;
extern void func_020b780c(void *, void *, s32, s32, s32);
void func_020a7af4(void) {
    s32 buf[3];
    u8 *p = (u8 *) data_0215561c;

    switch (((Obj *) p)->unk_08) {
        case 0:
            if ((u16) (*(u16 *) &data_0214d61c[1] & 0x20)) {
                *(u16 *) p -= 0x100;
            }
            if ((u16) (*(u16 *) &data_0214d61c[1] & 0x10)) {
                *(u16 *) p += 0x100;
            }
            if ((u16) (*(u16 *) &data_0214d61c[1] & 0x80)) {
                ((Obj *) p)->unk_04 -= 0x400;
                if (((Obj *) p)->unk_04 < data_0213e910) {
                    ((Obj *) p)->unk_04 = data_0213e910;
                }
            }
            if ((u16) (*(u16 *) &data_0214d61c[1] & 0x40)) {
                ((Obj *) p)->unk_04 += 0x400;
                if (((Obj *) p)->unk_04 > data_0213e914) {
                    ((Obj *) p)->unk_04 = data_0213e914;
                }
            }
            if (((Obj *) p)->unk_04 < data_0213e910) {
                ((Obj *) p)->unk_04 = data_0213e910;
            }
            if (((Obj *) p)->unk_04 > data_0213e914) {
                ((Obj *) p)->unk_04 = data_0213e914;
            }
            break;
        case 1:
            ((Obj *) p)->unk_04 = data_0213e91c;
            break;
        case 2:
            break;
    }
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    func_020b780c((u8 *) data_0215561c + 0xC, buf, data_0213e918 + ((Unk1 *) data_02159e98)->unk_0c, 0, *(u16 *) p);
    ((Unk2 *) data_0215561c)->unk_10 = ((Obj *) p)->unk_04;
}
