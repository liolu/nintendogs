/* compiler: 1.2/base */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef struct {
    void *prevObject;
    void *nextObject;
} UnkFndLink;
typedef struct {
    void *headObject;
    void *tailObject;
    u16 numObjects;
    u16 offset;
} UnkFndList;
typedef struct {
    u8 unk_00[0x10];
} UnkSndFader;
typedef struct {
    u8 unk_00[0x20];
    u8 volume;
} UnkSndPlayerGroup;
typedef struct UnkSndSeqPlayer {
    struct UnkSndHandle *handle;
    UnkSndPlayerGroup *player;
    u8 unk_08[0x14 - 0x08];
    UnkFndLink prioLink;
    UnkSndFader fader;
    u8 status;
    u8 startedFlag;
    u8 unk_2e;
    u8 updateFlag;
    u32 commandTag;
    u16 seqType;
    u16 unk_36;
    u16 seqNo;
    u16 seqArcIndex;
    u8 playerNo;
    u8 unk_3d;
    s16 extVolume;
    u8 initVolume;
    u8 volume;
    u8 unk_42[2];
} UnkSndSeqPlayer;
typedef struct UnkSndHandle {
    UnkSndSeqPlayer *player;
} UnkSndHandle;
typedef struct {
    UnkFndList playerList;
    UnkFndList heapList;
    u32 playableSeqCount;
    u32 allocSize;
} UnkSndPlayerGroupState;
extern UnkFndList data_02151104;
extern UnkFndList data_02151110;
extern UnkSndSeqPlayer data_0215151c[16];
extern UnkSndPlayerGroupState data_0215111c[32];
extern void func_020ad4f0(UnkFndList *list, u16 offset);
extern void func_020ad45c(UnkFndList *list, void *object);

/* func_0207499c from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_player_init.c (license: none),
 * reused by tools/donor_match.py */
void func_020a1aec(void) {
    int i;
    UnkSndSeqPlayer *player;
    UnkSndPlayerGroupState *group;

    func_020ad4f0(&data_02151110, 0x14);
    func_020ad4f0(&data_02151104, 0x14);

    player = data_0215151c;
    for (i = 0; i < 16; i++, player++) {
        player->status   = 0;
        player->playerNo = i;
        func_020ad45c(&data_02151104, player);
    }

    group = data_0215111c;
    for (i = 0; i < 32; i++, group++) {
        func_020ad4f0(&group->playerList, 0xc);
        func_020ad4f0(&group->heapList, 0);
        data_0215111c[i].playableSeqCount = 1;
        data_0215111c[i].allocSize        = 0;
    }
}
