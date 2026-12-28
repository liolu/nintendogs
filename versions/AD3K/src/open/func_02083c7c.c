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

s32 func_0207a5cc(void);                            /* extern */
void func_02060ff4(void);                           /* extern */
void func_020830a8(void *);                         /* extern */
s32 func_02082f98(void *, char *, s32);             /* extern */
void func_02082b68(void *, void *, s32);            /* extern */
s32 func_02082e88(void *, s32, s32, s32, s32, s32, void *, void *); /* extern */
extern M2C_UNK func_02083e1c;
extern M2C_UNK func_02083e24;
extern M2C_UNK func_02083e2c;
extern M2C_UNK func_02083ebc;
extern M2C_UNK func_02083ec4;

extern RomRegion data_021589ec;
extern RomRegion data_021589f4;

#pragma opt_propagation off
void func_02083c7c(u32 dma_no) {
    RomRegion *arm9;
    RomRegion *arm7;

    data_021589e8        = dma_no;
    data_021589e4        = func_0207a5cc();
    data_021589ec.offset = 0;
    data_021589ec.length = 0;
    data_021589f4.offset = 0;
    data_021589f4.length = 0;
    func_02060ff4();
    func_020830a8(&data_021589fc);
    func_02082f98(&data_021589fc, data_02140ac0, 3);
    if (*(volatile u16 *) 0x027FFC40 == 2) {
        data_021589ec.offset = -1;
        data_021589ec.length = 0;
        data_021589f4.offset = -1;
        data_021589f4.length = 0;
        func_02082b68(&data_021589fc, &func_02083e1c, -1);
        func_02082e88(&data_021589fc, 0, 0, 0, 0, 0, &func_02083e24, &func_02083ebc);
        return;
    }
    arm9 = &ROM_HEADER->arm9Overlays;
    arm7 = &ROM_HEADER->arm7Overlays;
    func_02082b68(&data_021589fc, &func_02083e2c, 0x602);
    if (arm9->offset == -1 || arm9->offset == 0) {
        return;
    }
    if (arm7->offset == -1 || arm7->offset == 0) {
        return;
    }
    func_02082e88(&data_021589fc, 0, arm7->offset, arm7->length, arm9->offset, arm9->length, &func_02083ec4, &func_02083ebc);
}
