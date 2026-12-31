/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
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
extern const struct SNDCommand *func_020641c4(u32 flags);
extern BOOL func_02063f40(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_0208120c(void);
extern OSIntrMode func_02081220(OSIntrMode state);
extern void func_0208127c(u32 cycles);
extern void func_02080858(register const void *startAddr, register u32 nBytes);
extern s32 func_0206e5b8(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_0214bcc0[256];
extern struct SNDCommand *data_0214ba0c[8 + 1];
extern struct SNDCommand *data_0214b9f0;
extern struct SNDCommand *data_0214b9f4;
extern s32 data_0214ba00;
extern s32 data_0214ba04;
extern u32 data_0214ba08;
const struct SNDCommand *func_020641c4(u32 flags);
BOOL func_02063f40(u32 flags) {
    s32 result;
    OSIntrMode oldirq = func_0208120c();

    if (data_0214b9f0 == ((void *) 0)) {
        (void) func_02081220(oldirq);
        return 1;
    }

    if (data_0214ba04 >= 8) {
        if (flags == 0) {
            (void) func_02081220(oldirq);
            return 0;
        }

        do {
            (void) func_020641c4(0x1);
        } while (data_0214ba04 >= 8);
    }

    func_02080858(data_0214bcc0, sizeof(data_0214bcc0));

    result = func_0206e5b8(7, (u32) data_0214b9f0, 0);
    if (result < 0) {
        if (flags == 0) {
            (void) func_02081220(oldirq);
            return 0;
        }

        result = func_0206e5b8(7, (u32) data_0214b9f0, 0);
        while (result < 0) {
            (void) func_02081220(oldirq);
            func_0208127c(100);
            oldirq = func_0208120c();
            result = func_0206e5b8(7, (u32) data_0214b9f0, 0);
        }
    }

    data_0214ba0c[data_0214ba00] = data_0214b9f0;

    if (++data_0214ba00 > 8) {
        data_0214ba00 = 0;
    }

    data_0214b9f0 = ((void *) 0);
    data_0214b9f4 = ((void *) 0);
    data_0214ba04++;
    data_0214ba08++;

    (void) func_02081220(oldirq);
    return 1;
}
