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
typedef struct Unk_022a8a10_kor_usa {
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
} Unk_022a8a10_kor_usa;
extern Unk_022a8a10_kor_usa data_02154a78;
extern OSMessageQueue data_02154a58;
extern void func_02084900(int arg0, int arg1, u32 alarmMask, int arg3);
extern int func_02084ed8(void);
extern void func_02084f18(int arg0);
extern void func_02084fa8(int arg0);
extern int func_0207b594(void *arg0, int arg1, int arg2);
extern void func_0206b780(int arg0);
extern void func_0206b7c0(u32 channelMask);
extern void func_0206b71c(int alarm);
extern void func_020846a0(int arg0, int arg1, int arg2, int arg3);
void func_0206c870(void) {
    Unk_022a8a10_kor_usa *state = &data_02154a78;
    int hasAlarm;

    if (state->running == 0) {
        return;
    }
    hasAlarm = state->alarm >= 0;
    func_02084900(state->unk_20, state->unk_24, hasAlarm ? 1 << state->alarm : 0, 0);
    if (hasAlarm) {
        int saved = func_02084ed8();
        func_02084fa8(1);
        func_02084f18(saved);
        while (func_0207b594(&data_02154a58, 0, 0) != 0) {
        }
    }
    if (state->unk_24 != 0) {
        func_0206b780(state->unk_24);
    }
    if (state->unk_1c != 0) {
        func_0206b7c0(state->unk_1c);
    }
    if (hasAlarm) {
        func_0206b71c(state->alarm);
    }
    if (state->unk_04 == 1) {
        func_020846a0(0, 0, 0, 0);
    }
    state->running = 0;
}
