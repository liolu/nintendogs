/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020755f8 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcload.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
extern void func_0207fa24(void *ptr, u32 size);
extern u32 func_02122edc(void *waveArc);
extern void *func_02122e5c(void *waveArc, u32 index);
extern void func_02122ea4(void *waveArc, u32 index, void *wave);
typedef struct UnkSndWaveArc UnkSndWaveArc;
typedef struct UnkSndWaveArcLink {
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
typedef void (*UnkSndHeapCallback)(void *mem, u32 size, void *data1, u32 data2);
extern s32 func_020711fc(u32 fileId, void *dst, u32 size, u32 offset);
extern void *func_020719c0(void *heap, u32 size, UnkSndHeapCallback callback, void *data1, u32 data2);
extern void func_02071d58(void *mem, u32 size, void *data1, u32 data2);
extern BOOL func_02071c64(UnkSndWaveArc *waveArc, u32 index, u32 fileId, void *heap);
void func_02071d58(void *mem, u32 size, void *data1, u32 data2);
BOOL func_02071c64(UnkSndWaveArc *waveArc, u32 index, u32 fileId, void *heap) {
    u32 size;
    u32 offset;
    u32 end;

    if (func_02122e5c(waveArc, index) != 0) {
        return 1;
    }

    {
        u32 count = func_02122edc(waveArc);
        u32 i     = waveArc->waveCount + index;
        offset    = waveArc->waveOffset[i];
        end       = index < count - 1 ? *(waveArc->waveOffset + i + 1) : waveArc->fileSize;
    }
    size = end - offset;

    if (heap == 0) {
        return 0;
    }

    heap = func_020719c0(heap, size + 0x20, func_02071d58, waveArc, index);
    if (heap == 0) {
        return 0;
    }

    if (size != func_020711fc(fileId, heap, size, offset)) {
        return 0;
    }

    func_0207fa24(heap, size);
    func_02122ea4(waveArc, index, heap);
    return 1;
}
