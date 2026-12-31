/* compiler: 1.2/b56 -O4,p -lang c99 -inline on,noauto */
/* func_020756c0 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcload.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndWaveArc UnkSndWaveArc;
typedef struct {
    UnkSndWaveArc *waveArc;
    struct UnkSndWaveArcLink *next;
} UnkSndWaveArcLink;
struct UnkSndWaveArc {
    u8 unk_00[8];
    u32 fileSize;
    u8 unk_0c[4];
    u8 blockHeader[8];
    UnkSndWaveArcLink *topLink;
    u32 reserved[7];
    u32 waveCount;
    u32 waveOffset[0];
};
typedef struct {
    u32 prgNo;
    u32 index;
} UnkSndInstPos;
typedef struct {
    u8 type;
    u8 unk_01;
    u16 waveNo;
    u16 waveArcNo;
    u8 pad_6[0x6];
} UnkSndInstData;
extern UnkSndInstPos func_020648a0(const void *bank);
extern BOOL func_020646ec(void *bank, UnkSndInstData *inst, UnkSndInstPos *pos);
extern BOOL func_020738c8(UnkSndWaveArc *waveArc, u32 index, u32 fileId, void *heap);
extern BOOL func_0207380c(UnkSndWaveArc *waveArc, void *bank, int index, u32 fileId, void *heap);
BOOL func_020738c8(UnkSndWaveArc *waveArc, u32 index, u32 fileId, void *heap);
BOOL func_0207380c(UnkSndWaveArc *waveArc, void *bank, int index, u32 fileId, void *heap) {
    UnkSndInstPos pos = func_020648a0(bank);
    UnkSndInstData inst;

    while (func_020646ec(bank, &inst, &pos)) {
        if (inst.type == 1 && index == inst.waveArcNo) {
            if (!func_020738c8(waveArc, inst.waveNo, fileId, heap)) {
                return 0;
            }
        }
    }
    return 1;
}
