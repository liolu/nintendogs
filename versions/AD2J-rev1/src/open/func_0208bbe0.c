#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 offset;
    u32 length;
} RomRegion;

typedef struct {
    u8 unk_00[0x40];
    RomRegion arm9Overlays;
    RomRegion arm7Overlays;
} RomHeader;

#define ROM_HEADER ((RomHeader *) 0x027FFE00)

s32 func_0207f624(void);                            /* extern */
void func_020670b8(void);                           /* extern */
void func_0208af40(void *);                         /* extern */
s32 func_0208ae80(void *, char *, s32);             /* extern */
void func_0208aa30(void *, void *, s32);            /* extern */
s32 func_0208ad70(void *, s32, s32, s32, s32, s32, void *, void *); /* extern */
extern M2C_UNK func_0208bd80;
extern M2C_UNK func_0208bd88;
extern M2C_UNK func_0208bd90;
extern M2C_UNK func_0208be20;
extern M2C_UNK func_0208be28;

extern RomRegion data_0215369c;
extern RomRegion data_021536a4;

#pragma opt_propagation off
void func_0208bbe0(u32 dma_no) {
    RomRegion *arm9;
    RomRegion *arm7;

    data_02153698        = dma_no;
    data_02153694        = func_0207f624();
    data_0215369c.offset = 0;
    data_0215369c.length = 0;
    data_021536a4.offset = 0;
    data_021536a4.length = 0;
    func_020670b8();
    func_0208af40(&data_021536ac);
    func_0208ae80(&data_021536ac, data_0213b92c, 3);
    if (*(volatile u16 *) 0x027FFC40 == 2) {
        data_0215369c.offset = -1;
        data_0215369c.length = 0;
        data_021536a4.offset = -1;
        data_021536a4.length = 0;
        func_0208aa30(&data_021536ac, &func_0208bd80, -1);
        func_0208ad70(&data_021536ac, 0, 0, 0, 0, 0, &func_0208bd88, &func_0208be20);
        return;
    }
    arm9 = &ROM_HEADER->arm9Overlays;
    arm7 = &ROM_HEADER->arm7Overlays;
    func_0208aa30(&data_021536ac, &func_0208bd90, 0x602);
    if (arm9->offset == -1 || arm9->offset == 0) {
        return;
    }
    if (arm7->offset == -1 || arm7->offset == 0) {
        return;
    }
    func_0208ad70(&data_021536ac, 0, arm7->offset, arm7->length, arm9->offset, arm9->length, &func_0208be28, &func_0208be20);
}
