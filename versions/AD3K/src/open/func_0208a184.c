typedef unsigned char u8;
typedef signed int s32;

typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned short unk6;
} Unk8;

extern unsigned short *data_0215af9c;
void func_020016c4(void);
s32 func_02001644(void *buf);
void func_02068eb0(void *arg0, void *arg1, void *arg2, void *arg3);
void func_0208a324(void);

void func_0208a184(void) {
    Unk8 buf;

    func_020016c4();
    if (func_02001644(&buf) == 0) {
        *(Unk8 *) ((u8 *) data_0215af9c + 0x3C) = buf;
    }
    func_02068eb0(data_0215af9c, (u8 *) data_0215af9c + 0x10, func_0208a324, data_0215af9c);
}
