/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x66];
    s16 unk_66;
} Unk2;

typedef struct {
    u8 pad_0[0x38];
    s32 unk_38;
} Unk1;

typedef struct {
    u8 pad_0[0x2];
    s8 unk_02;
    u8 unk_03;
    s16 unk_04;
} Obj;

typedef struct {
    u8 pad_0[0x24];
    u32 unk_20;
    u32 startPosition;
    u8 pad_2c[0x20];
} FS_FileL;

void func_0205f0c0(void *dst, s32 size, const void *fmt, ...);
void func_02088ad4(void *file);
s32 func_02088784(void *file, const void *name);
u8 *func_02003928(s32 arg0, s32 size);
void func_02088600(void *file, void *dst, s32 size);
void func_0208873c(void *file);
s32 func_020b7794(s32 arg0, s32 arg1, s32 arg2);
void func_020bbe48(u8 *p, s32 arg1);
void func_020bbeb4(u8 *p);
s32 func_02066934(void);
s32 func_020aaa10(void);
s32 func_020aa9f4(void);
void func_020668f4(void);
void func_0207f0d8(s32 a, s32 b);

static inline void CheckCard(void) {
    if (func_02066934() != 0) {
        s32 pulled = 0;

        while (1) {
            if (!pulled && func_020aaa10() != 0) {
                pulled = 1;
            }
            if (pulled && func_020aa9f4() != 0) {
                func_020668f4();
            }
            func_0207f0d8(1, 1);
        }
    }
}

u8 *func_020b1f64(s32 arg0, s16 arg1) {
    char name[0x40];
    FS_FileL file;
    Unk2 *p;
    u32 size;
    s32 *rec = (s32 *) (data_0213095c + arg1 * 0xC);

    func_0205f0c0(name, 0x40, data_0214154c, *(u16 *) rec, ((Obj *) rec)->unk_02);
    p = (Unk2 *) 0;
    func_02088ad4(&file);
    CheckCard();
    if (func_02088784(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        p    = (Unk2 *) func_02003928(arg0, size);
        func_02088600(&file, (u8 *) p, size);
        func_0208873c(&file);
    }
    CheckCard();
    func_020bbe48((u8 *) p, func_020b7794(((Unk1 *) data_0215b830)->unk_38, rec[2], 0));
    p->unk_66 = ((Obj *) rec)->unk_04;
    func_020bbeb4((u8 *) p);
    return (u8 *) p;
}
