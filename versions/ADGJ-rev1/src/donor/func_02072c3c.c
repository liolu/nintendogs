/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SoundOutput_Update from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_output_update.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef int BOOL;
typedef struct SoundFader {
    s32 start;
    s32 target;
    s32 elapsed;
    s32 frames;
} SoundFader;
typedef struct Unk_022a8a10_jp_usa {
    int running;
    int unk_04;
    u8 unk_08[4];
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
} Unk_022a8a10_jp_usa;
extern Unk_022a8a10_jp_usa data_0214fc64;
extern BOOL func_02074bd0(SoundFader *fader);
extern void func_02074be8(SoundFader *fader);
extern int func_02074c00(SoundFader *fader);
extern void func_0206372c(int arg0, int volume, int arg2);
extern void func_020727e8(void);
void func_02072c3c(void) {
    Unk_022a8a10_jp_usa *state = &data_0214fc64;
    SoundFader *fader;
    int volume;

    if (state->running == 0) {
        return;
    }
    if (state->unk_04 != 0) {
        return;
    }
    fader = &state->fader;
    func_02074be8(fader);
    if (state->closeWhenFaded != 0 && func_02074bd0(fader)) {
        func_020727e8();
        return;
    }
    volume = func_02074c00(fader) >> 8;
    if (volume != state->appliedVolume) {
        func_0206372c(state->unk_20, volume, 0);
        state->appliedVolume = volume;
    }
}
