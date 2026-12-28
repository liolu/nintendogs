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

s32 func_0207ee60(void);                            /* extern */
void func_020659f4(void);                           /* extern */
void func_0208779c(void *);                         /* extern */
s32 func_020876dc(void *, char *, s32);             /* extern */
void func_0208728c(void *, void *, s32);            /* extern */
s32 func_020875cc(void *, s32, s32, s32, s32, s32, void *, void *); /* extern */
extern M2C_UNK func_02088650;
extern M2C_UNK func_02088658;
extern M2C_UNK func_02088660;
extern M2C_UNK func_020886f0;
extern M2C_UNK func_020886f8;

extern RomRegion data_02156044;
extern RomRegion data_0215604c;

#pragma opt_propagation off
void func_020884b0(u32 dma_no) {
    RomRegion *arm9;
    RomRegion *arm7;

    data_02156040        = dma_no;
    data_0215603c        = func_0207ee60();
    data_02156044.offset = 0;
    data_02156044.length = 0;
    data_0215604c.offset = 0;
    data_0215604c.length = 0;
    func_020659f4();
    func_0208779c(&data_02156054);
    func_020876dc(&data_02156054, data_0213e858, 3);
    if (*(volatile u16 *) 0x027FFC40 == 2) {
        data_02156044.offset = -1;
        data_02156044.length = 0;
        data_0215604c.offset = -1;
        data_0215604c.length = 0;
        func_0208728c(&data_02156054, &func_02088650, -1);
        func_020875cc(&data_02156054, 0, 0, 0, 0, 0, &func_02088658, &func_020886f0);
        return;
    }
    arm9 = &ROM_HEADER->arm9Overlays;
    arm7 = &ROM_HEADER->arm7Overlays;
    func_0208728c(&data_02156054, &func_02088660, 0x602);
    if (arm9->offset == -1 || arm9->offset == 0) {
        return;
    }
    if (arm7->offset == -1 || arm7->offset == 0) {
        return;
    }
    func_020875cc(&data_02156054, 0, arm7->offset, arm7->length, arm9->offset, arm9->length, &func_020886f8, &func_020886f0);
}
