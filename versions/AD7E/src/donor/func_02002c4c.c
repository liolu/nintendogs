/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Fifo8Handler from https://github.com/RonyxDumb/mkds src/arm9/0214ffb4_Fifo8Handler.c (license: none), reused by
 * tools/donor_match.py */
extern void func_02002dfc(int a);
typedef struct {
    short *ptr;
    int pad;
} PtrEntry;
extern PtrEntry data_0214ee40[];
typedef struct {
    unsigned short flag;
    short pad;
    int pad2;
} FlagEntry;
extern FlagEntry data_0214ee3c[];
extern int data_0214ee00;
extern int data_0214ee04;
typedef struct {
    char pad[0xc];
    int *fc;
} StructH;
extern StructH data_0214ee14;
void func_02002c4c(int a0, unsigned int msg, int flag) {
    unsigned short cmd;
    unsigned short val;

    if (flag != 0) {
        func_02002dfc(2);
        return;
    }

    cmd = (msg & 0x7f00) >> 8;
    val = (msg & 0xff) << 16 >> 16;

    if (cmd >= 0x70 && cmd <= 0x73) {
        int idx           = cmd - 0x70;
        unsigned short pv = val & 0xff;
        short *p          = data_0214ee40[idx].ptr;
        if (p != 0) {
            *p = pv;
        }
        data_0214ee3c[idx].flag = 1;
        val                     = 0;
    } else if (cmd == 0x60) {
        data_0214ee00 = 1;
    } else if (cmd == 0x62) {
        data_0214ee04 = 1;
    } else if (cmd == 0x67) {
        int *q = data_0214ee14.fc;
        if (q != 0) {
            *q = val;
        }
        val = 0;
    }

    func_02002dfc(val);
}
