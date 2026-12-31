/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x20];
} FS_FileL;

typedef struct {
    const char *unk_00;
    s32 unk_04;
    s32 unk_08;
} Info;

extern Info data_021303a0[];
extern const char data_02140e30[];
extern const char data_02140e34[];
extern const char data_02140e38[];
extern const char data_02140e4c[];
extern const char data_02140e58[];
extern const char data_02140e68[];

extern s32 func_02003850(s32 *heap, s32 size, s32 align);
extern s32 func_02006b68(s32 arg0);
extern void func_0205ece8(char *buf, u32 len, const char *fmt, ...);
extern s32 func_0207e0d0(char *name);
extern void func_0207e124(s32 arc);
extern s32 func_0207e154(s32 arc, const char *name, s32 data);
extern s32 func_02087e70(FS_FileL *file, s32 dest, u32 size);
extern s32 func_02087f84(FS_FileL *file);
extern s32 func_02087fcc(FS_FileL *file, const char *path);
extern void func_0208831c(FS_FileL *file);

void func_020c6a7c(s32 *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    u8 key[6];
    char name[0x40];
    FS_FileL file;
    const char *sec;
    s32 result;
    s32 buf;
    s32 data;
    u32 size;

    sec = data_02140e30;
    func_0205ece8((char *) key, 6, data_02140e34, data_021303a0[arg1].unk_00);
    key[4] += arg2;
    func_0205ece8(name, 0x40, data_02140e38, key);
    result  = 0;
    arg3[0] = 0;
    arg3[1] = 0;
    arg3[2] = 0;
    func_0208831c(&file);
    if (func_02087fcc(&file, name) != 0) {
        size = file.startPosition - file.unk_20;
        buf  = func_02003850(arg0, ((size + 0xF) & ~0xF) + 0x60, 0x10);
        if (buf != 0) {
            data = buf + 0x60;
            if (func_02087e70(&file, data, size) == size) {
                if (func_0207e154(buf, sec, data) != 0) {
                    result = buf;
                }
            }
        }
        func_02087f84(&file);
    }
    func_0205ece8(name, 0x40, data_02140e4c, sec, key);
    arg3[0] = func_0207e0d0(name);
    func_0205ece8(name, 0x40, data_02140e58, sec, key);
    arg3[1] = func_0207e0d0(name);
    func_0205ece8(name, 0x40, data_02140e68, sec, key);
    arg3[2] = func_02006b68(func_0207e0d0(name));
    func_0207e124(result);
}
