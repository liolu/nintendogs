/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x24];
    u32 start;
    u32 end;
    u8 pad_2c[0x1c];
} FS_FileL;

extern u8 data_021305b8[];
extern void func_02088ad4(FS_FileL *file);
extern s32 func_02088784(FS_FileL *file, const char *path);
extern void func_02088600(FS_FileL *file, s32 dest, u32 size);
extern s32 func_0208873c(FS_FileL *file);
extern s32 func_02003928(s32 *arg0, u32 size);
extern s32 func_020b2dfc(char *buffer, s32 bufsz, const char *format, ...);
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

s32 func_020b2d0c(s32 *arg0, s32 arg1) {
    FS_FileL file;
    char buf[0x40];
    s32 result;
    u32 size;
    char *name;

    result = 0;
    func_02088ad4(&file);
    name = *(char **) (data_021305b8 + arg1 * 0x1C + 4);
    if (name != NULL) {
        func_020b2dfc(buf, 0x40, name, arg1);
        if (func_02088784(&file, buf) != 0) {
            size   = file.end - file.start;
            result = func_02003928(arg0, size);
            func_02088600(&file, result, size);
            func_0208873c(&file);
        }
    }
    CheckCard();
    return result;
}
