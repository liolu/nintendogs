#include "engine.h"
extern void func_020888d8(FS_File *file);
extern s32 func_02088588(FS_File *file, const char *path);
extern s32 func_02088540(FS_File *file);
extern s32 func_02088404(FS_File *file, void *dest, s32 size);
extern s32 func_0205f050(char *buffer, s32 bufsz, const char *format, ...);
extern s32 data_02141f44[];
extern char data_02141f68[];
extern u8 data_02159224[];
void func_020a36fc(void *arg0, s32 arg1) {
    u8 file[0x44];
    char buf[0x80];
    u8 *p = data_02159224;

    func_020888d8((FS_File *) file);
    func_0205f050(buf, 0x80, data_02141f68, data_02141f44[arg1]);
    if (func_02088588((FS_File *) file, buf) != 0) {
        func_02088404((FS_File *) file, arg0, M2C_FIELD(file, u32 *, 0x24) - M2C_FIELD(file, u32 *, 0x20));
        M2C_FIELD(p, u32 *, 0)    = (u32) arg0;
        M2C_FIELD(p, s16 *, 4)    = arg1;
        M2C_FIELD(p, u32 *, 0x34) = 1;
        M2C_FIELD(p, s16 *, 0x3C) = 0;
        M2C_FIELD(p, u32 *, 0x40) = 0;
        func_02088540((FS_File *) file);
    }
}
