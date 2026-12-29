typedef unsigned char u8;
typedef signed int s32;

typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned short unk6;
} Unk8;

extern unsigned short *data_02149f90;
void func_02001648(void);
s32 func_020015c8(void *buf);
void func_0209eaa4(void *arg0, void *arg1, void *arg2, void *arg3);
void func_0200717c(void);

void func_02006fdc(void) {
    Unk8 buf;

    func_02001648();
    if (func_020015c8(&buf) == 0) {
        *(Unk8 *) ((u8 *) data_02149f90 + 0x3C) = buf;
    }
    func_0209eaa4(data_02149f90, (u8 *) data_02149f90 + 0x10, func_0200717c, data_02149f90);
}
