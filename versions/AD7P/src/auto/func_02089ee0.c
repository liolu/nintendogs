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
extern const struct SNDCommand *func_0208a184(u32 flags);
extern BOOL func_02089ee0(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode func_0208134c(void);
extern OSIntrMode func_02081360(OSIntrMode state);
extern void func_020813bc(u32 cycles);
extern void func_0208096c(register const void *startAddr, register u32 nBytes);
extern s32 func_0206d57c(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_02156b40[256];
extern struct SNDCommand *data_02156898[8 + 1];
extern struct SNDCommand *data_0215687c;
extern struct SNDCommand *data_02156880;
extern s32 data_0215688c;
extern s32 data_02156890;
extern u32 data_02156894;
extern void func_02089c4c(void);
const struct SNDCommand *func_0208a184(u32 flags);
BOOL func_02089ee0(u32 flags) {
    OSIntrMode oldirq = func_0208134c();

    if (data_0215687c == ((void *) 0)) {
        (void) func_02081360(oldirq);
        return 1;
    }

    if (data_02156890 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) func_02081360(oldirq);
            return 0;
        }

        do {
            (void) func_0208a184(0x1);
        } while (data_02156890 >= 8);
    }

    func_0208096c(data_02156b40, sizeof(data_02156b40));

    s32 result = func_0206d57c(7, (u32) data_0215687c, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) func_02081360(oldirq);
            return 0;
        }

        result = func_0206d57c(7, (u32) data_0215687c, 0);
        while (result < 0) {
            (void) func_02081360(oldirq);
            func_020813bc(100);
            oldirq = func_0208134c();
            result = func_0206d57c(7, (u32) data_0215687c, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        func_02089c4c();
    }

    data_02156898[data_0215688c] = data_0215687c;

    if (++data_0215688c > 8) {
        data_0215688c = 0;
    }

    data_0215687c = ((void *) 0);
    data_02156880 = ((void *) 0);
    data_02156890++;
    data_02156894++;

    (void) func_02081360(oldirq);
    return 1;
}
void func_02089c4c(void);
