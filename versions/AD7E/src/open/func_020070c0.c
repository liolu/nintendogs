typedef unsigned char u8;
typedef signed int s32;

typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned short unk6;
} Unk8;

extern unsigned short *data_0214f854;
void func_020016c0(void);
s32 func_02001640(void *buf);
void func_0206de50(void *arg0, void *arg1, void *arg2, void *arg3);
void func_02007260(void);

void func_020070c0(void) {
    Unk8 buf;

    func_020016c0();
    if (func_02001640(&buf) == 0) {
        *(Unk8 *) ((u8 *) data_0214f854 + 0x3C) = buf;
    }
    func_0206de50(data_0214f854, (u8 *) data_0214f854 + 0x10, func_02007260, data_0214f854);
}
