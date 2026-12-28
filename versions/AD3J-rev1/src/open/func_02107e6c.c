#include "m2c.h"

extern s32 data_02148afc;
extern s32 data_02148b00;
extern s32 data_02148b08;
extern s32 data_02148b04;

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

extern u16 data_0214affc[];
extern void *data_02153704;
extern void *data_02156084;
extern void func_021170e8(void *, void *, s32, s32, s32);
void func_02107e6c(void) {
    s32 buf[3];
    u8 *p = (u8 *) data_02156084;

    switch (((Obj *) p)->unk_08) {
        case 0:
            if ((u16) (*(u16 *) &data_0214affc[1] & 0x20)) {
                *(u16 *) p -= 0x100;
            }
            if ((u16) (*(u16 *) &data_0214affc[1] & 0x10)) {
                *(u16 *) p += 0x100;
            }
            if ((u16) (*(u16 *) &data_0214affc[1] & 0x80)) {
                ((Obj *) p)->unk_04 -= 0x400;
                if (((Obj *) p)->unk_04 < data_02148afc) {
                    ((Obj *) p)->unk_04 = data_02148afc;
                }
            }
            if ((u16) (*(u16 *) &data_0214affc[1] & 0x40)) {
                ((Obj *) p)->unk_04 += 0x400;
                if (((Obj *) p)->unk_04 > data_02148b00) {
                    ((Obj *) p)->unk_04 = data_02148b00;
                }
            }
            if (((Obj *) p)->unk_04 < data_02148afc) {
                ((Obj *) p)->unk_04 = data_02148afc;
            }
            if (((Obj *) p)->unk_04 > data_02148b00) {
                ((Obj *) p)->unk_04 = data_02148b00;
            }
            break;
        case 1:
            ((Obj *) p)->unk_04 = data_02148b08;
            break;
        case 2:
            break;
    }
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    func_021170e8((u8 *) data_02156084 + 0xC, buf, data_02148b04 + ((Unk1 *) data_02153704)->unk_0c, 0, *(u16 *) p);
    ((Unk2 *) data_02156084)->unk_10 = ((Obj *) p)->unk_04;
}
