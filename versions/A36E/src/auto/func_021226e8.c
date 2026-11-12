/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Sound_FlushCommand from https://github.com/RonyxDumb/mkds src/arm9/020211e4_Sound_FlushCommand.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
struct SNDCommand {
    struct SNDCommand *llNext;
    s32 id;
    u32 arg[4];
};
extern const struct SNDCommand *func_0212298c(u32 flags);
extern BOOL func_021226e8(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_02080448(void);
extern OSIntrMode func_0208045c(OSIntrMode state);
extern void func_020804b8(u32 cycles);
extern void func_0207fa40(register const void *startAddr, register u32 nBytes);
extern s32 func_0206c814(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_02156760[256];
extern struct SNDCommand *data_021564bc[8 + 1];
extern struct SNDCommand *data_021564a0;
extern struct SNDCommand *data_021564a4;
extern s32 data_021564b0;
extern s32 data_021564b4;
extern u32 data_021564b8;
extern void func_021223c4(void);
const struct SNDCommand *func_0212298c(u32 flags);
BOOL func_021226e8(u32 flags) {
    OSIntrMode oldirq = func_02080448();

    if (data_021564a0 == ((void *) 0)) {
        (void) func_0208045c(oldirq);
        return 1;
    }

    if (data_021564b4 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_0208045c(oldirq);
            return 0;
        }

        do {
            (void) func_0212298c(0x1);
        } while (data_021564b4 >= 8);
    }

    func_0207fa40(data_02156760, sizeof(data_02156760));

    s32 result = func_0206c814(7, (u32) data_021564a0, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_0208045c(oldirq);
            return 0;
        }

        result = func_0206c814(7, (u32) data_021564a0, 0);
        while (result < 0) {
            (void) func_0208045c(oldirq);
            func_020804b8(100);
            oldirq = func_02080448();
            result = func_0206c814(7, (u32) data_021564a0, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_021223c4();
    }

    data_021564bc[data_021564b0] = data_021564a0;

    if (++data_021564b0 > 8) {
        data_021564b0 = 0;
    }

    data_021564a0 = ((void *) 0);
    data_021564a4 = ((void *) 0);
    data_021564b4++;
    data_021564b8++;

    (void) func_0208045c(oldirq);
    return 1;
}
void func_021223c4(void);
