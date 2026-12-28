#include "m2c.h"

extern s32 data_02144ad8;
extern s32 data_02144adc;
extern s32 data_02144ae4;
extern s32 data_02144ae0;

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

extern u16 data_0215ae48[];
extern void *data_0215ca38;
extern void *data_0215ca7c;
extern void func_020ceccc(void *, void *, s32, s32, s32);
void func_020befb4(void) {
    s32 buf[3];
    u8 *p = (u8 *) data_0215ca7c;

    switch (((Obj *) p)->unk_08) {
        case 0:
            if ((u16) (*(u16 *) &data_0215ae48[1] & 0x20)) {
                *(u16 *) p -= 0x100;
            }
            if ((u16) (*(u16 *) &data_0215ae48[1] & 0x10)) {
                *(u16 *) p += 0x100;
            }
            if ((u16) (*(u16 *) &data_0215ae48[1] & 0x80)) {
                ((Obj *) p)->unk_04 -= 0x400;
                if (((Obj *) p)->unk_04 < data_02144ad8) {
                    ((Obj *) p)->unk_04 = data_02144ad8;
                }
            }
            if ((u16) (*(u16 *) &data_0215ae48[1] & 0x40)) {
                ((Obj *) p)->unk_04 += 0x400;
                if (((Obj *) p)->unk_04 > data_02144adc) {
                    ((Obj *) p)->unk_04 = data_02144adc;
                }
            }
            if (((Obj *) p)->unk_04 < data_02144ad8) {
                ((Obj *) p)->unk_04 = data_02144ad8;
            }
            if (((Obj *) p)->unk_04 > data_02144adc) {
                ((Obj *) p)->unk_04 = data_02144adc;
            }
            break;
        case 1:
            ((Obj *) p)->unk_04 = data_02144ae4;
            break;
        case 2:
            break;
    }
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    func_020ceccc((u8 *) data_0215ca7c + 0xC, buf, data_02144ae0 + ((Unk1 *) data_0215ca38)->unk_0c, 0, *(u16 *) p);
    ((Unk2 *) data_0215ca7c)->unk_10 = ((Obj *) p)->unk_04;
}
