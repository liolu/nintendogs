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

s32 func_020af298(void);                            /* extern */
void func_02096cd0(void);                           /* extern */
void func_020c5f64(void *);                         /* extern */
s32 func_020c5ea4(void *, char *, s32);             /* extern */
void func_020c5a54(void *, void *, s32);            /* extern */
s32 func_020c5d94(void *, s32, s32, s32, s32, s32, void *, void *); /* extern */
extern M2C_UNK func_020c6da4;
extern M2C_UNK func_020c6dac;
extern M2C_UNK func_020c6db4;
extern M2C_UNK func_020c6e44;
extern M2C_UNK func_020c6e4c;

extern RomRegion data_02155444;
extern RomRegion data_0215544c;

#pragma opt_propagation off
void func_020c6c04(u32 dma_no) {
    RomRegion *arm9;
    RomRegion *arm7;

    data_02155440        = dma_no;
    data_0215543c        = func_020af298();
    data_02155444.offset = 0;
    data_02155444.length = 0;
    data_0215544c.offset = 0;
    data_0215544c.length = 0;
    func_02096cd0();
    func_020c5f64(&data_02155454);
    func_020c5ea4(&data_02155454, data_0213dda8, 3);
    if (*(volatile u16 *) 0x027FFC40 == 2) {
        data_02155444.offset = -1;
        data_02155444.length = 0;
        data_0215544c.offset = -1;
        data_0215544c.length = 0;
        func_020c5a54(&data_02155454, &func_020c6da4, -1);
        func_020c5d94(&data_02155454, 0, 0, 0, 0, 0, &func_020c6dac, &func_020c6e44);
        return;
    }
    arm9 = &ROM_HEADER->arm9Overlays;
    arm7 = &ROM_HEADER->arm7Overlays;
    func_020c5a54(&data_02155454, &func_020c6db4, 0x602);
    if (arm9->offset == -1 || arm9->offset == 0) {
        return;
    }
    if (arm7->offset == -1 || arm7->offset == 0) {
        return;
    }
    func_020c5d94(&data_02155454, 0, arm7->offset, arm7->length, arm9->offset, arm9->length, &func_020c6e4c, &func_020c6e44);
}
