/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SoundOutput_Close from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_output_close.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct SoundFader {
    s32 start;
    s32 target;
    s32 elapsed;
    s32 frames;
} SoundFader;
typedef void *OSMessage;
typedef struct OSMessageQueue {
    u16 queueSend;
    u16 queueReceive;
    OSMessage *msgArray;
    s32 msgCount;
    s32 firstIndex;
    s32 usedCount;
} OSMessageQueue;
typedef struct Unk_022a8a10_eu_usa {
    int running;
    int unk_04;
    u8 unk_08[0x8];
    void *bufferL;
    void *bufferR;
    u32 bufferSize;
    int unk_18;
    int unk_1c;
    int unk_20;
    int unk_24;
    int alarm;
    u8 unk_2c[0xc];
    SoundFader fader;
    int closeWhenFaded;
    int appliedVolume;
} Unk_022a8a10_eu_usa;
extern Unk_022a8a10_eu_usa data_02152878;
extern OSMessageQueue data_02152858;
extern void func_02089838(int arg0, int arg1, u32 alarmMask, int arg3);
extern int func_02089e10(void);
extern void func_02089e50(int arg0);
extern void func_02089ee0(int arg0);
extern int func_02080534(void *arg0, int arg1, int arg2);
extern void func_02070720(int arg0);
extern void func_02070760(u32 channelMask);
extern void func_020706bc(int alarm);
extern void func_020895d8(int arg0, int arg1, int arg2, int arg3);
void func_02071810(void) {
    Unk_022a8a10_eu_usa *state = &data_02152878;
    int hasAlarm;

    if (state->running == 0) {
        return;
    }
    hasAlarm = state->alarm >= 0;
    func_02089838(state->unk_20, state->unk_24, hasAlarm ? 1 << state->alarm : 0, 0);
    if (hasAlarm) {
        int saved = func_02089e10();
        func_02089ee0(1);
        func_02089e50(saved);
        while (func_02080534(&data_02152858, 0, 0) != 0) {
        }
    }
    if (state->unk_24 != 0) {
        func_02070720(state->unk_24);
    }
    if (state->unk_1c != 0) {
        func_02070760(state->unk_1c);
    }
    if (hasAlarm) {
        func_020706bc(state->alarm);
    }
    if (state->unk_04 == 1) {
        func_020895d8(0, 0, 0, 0);
    }
    state->running = 0;
}
