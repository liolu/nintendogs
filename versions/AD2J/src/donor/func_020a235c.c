/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SoundOutput_Restart from https://github.com/sturmds/advance-wars-dual-strike-decomp
 * src/game/main/sound/sound_output_restart.c (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef struct SoundFader {
    s32 start;
    s32 target;
    s32 elapsed;
    s32 frames;
} SoundFader;
typedef struct Unk_022a8a10_jp_jp_usa {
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
} Unk_022a8a10_jp_jp_usa;
extern Unk_022a8a10_jp_jp_usa data_02151a04;
extern void func_020b04cc(const void *start, u32 size);
extern void func_0209dc08(u32 value, void *dst, u32 size);
extern void func_02093504(int arg0, int arg1, u32 alarmMask, int arg3);
void func_020a235c(void) {
    Unk_022a8a10_jp_jp_usa *state = &data_02151a04;
    volatile u32 zeroL;
    volatile u32 zeroR;

    if (state->running == 0) {
        return;
    }
    state->unk_18 = 0;
    zeroL         = 0;
    func_0209dc08(zeroL, state->bufferL, state->bufferSize);
    zeroR = 0;
    func_0209dc08(zeroR, state->bufferR, state->bufferSize);
    func_020b04cc(state->bufferL, state->bufferSize);
    func_020b04cc(state->bufferR, state->bufferSize);
    func_02093504(state->unk_20, state->unk_24, state->alarm >= 0 ? 1 << state->alarm : 0, 0);
}
