typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned short unk4;
    unsigned short unk6;
} Unk8;

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;

extern unsigned short *data_0214f050;

void func_02001658(void);
s32 func_020015d8(void *buf);
void func_0206de7c(void *arg0, void *arg1, void *arg2, void *arg3);
void func_020071f0(void);
void func_02006fe8(Unk8 *arg0, int arg1) {
    int i;

    i = 0;
    if (arg1 <= 0) {
        return;
    }
    do {
        arg0[i] = *(Unk8 *) ((u8 *) data_0214f050 + 0x3C);
        i++;
    } while (i < arg1);
}
