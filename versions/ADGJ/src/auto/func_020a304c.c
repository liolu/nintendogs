/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* SoundArc_Open from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_arc_open.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
typedef struct {
    u16 head;
    u16 tail;
} OSThreadQueue;
typedef struct FSArchive FSArchive;
typedef struct FSFile FSFile;
typedef struct {
    FSArchive *arc;
    u32 file_id;
} FSFileID;
typedef struct {
    FSArchive *arc;
    u16 ownId;
    u16 index;
    u32 pos;
} FSDirPos;
typedef struct DirListingEntry {
    union {
        FSFileID fileId;
        FSDirPos dirId;
    };
    u32 isDirectory;
    u32 nameLength;
    char name[127 + 1];
} DirListingEntry;
typedef struct {
    u8 *buffer;
    u32 bufferSize;
    u16 totalLength;
    u16 dirId;
} FSGetPathInfo;
struct FSFile {
    FSFile *prev;
    FSFile *next;
    FSArchive *arc;
    u32 flags;
    u32 command;
    u32 error;
    OSThreadQueue queue;
    union {
        struct {
            u32 id;
            u32 top;
            u32 bottom;
            u32 pos;
        };
        struct {
            FSDirPos dirPos;
            u32 parent;
        };
    };
    union {
        struct {
            u32 top;
            u32 bottom;
            u32 id;
        } openFileDirect;
        struct {
            u32 unused;
            u32 id;
        } openFileFast;
        struct {
            void *dest;
            u32 requested;
            u32 length;
        } readFile;
        struct {
            FSDirPos pos;
        } seekDir;
        struct {
            DirListingEntry *entry;
            BOOL skipName;
        } readDir;
        struct {
            FSDirPos pos;
            const char *path;
            BOOL findDirectory;
            union {
                FSFileID *file;
                FSDirPos *dir;
            } result;
        } findPath;
        FSGetPathInfo getPath;
    } arg;
};
typedef int (*ArchiveByteReader)(FSArchive *arc, void *dest, u32 src, u32 len);
typedef int (*ArchiveByteWriter)(FSArchive *arc, const void *src, u32 dest, u32 len);
struct FSArchive {
    u32 name;
    FSArchive *next;
    FSArchive *prev;
    OSThreadQueue queue;
    u32 flags;
    u32 unk_14;
    FSFile *command;
    u32 base;
    u32 fat;
    u32 fatSize;
    u32 fnt;
    u32 fntSize;
    u32 fatOriginal;
    u32 fntOriginal;
    u32 unk_38;
    ArchiveByteReader read;
    ArchiveByteWriter write;
    ArchiveByteReader readTable;
    void *tableBuffer;
    u32 tableBufferSize;
};
extern void func_020c6ab8(FSFile *file);
typedef struct {
    char signature[4];
    u32 blockSize;
    u32 seqOffset;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u32 strmPlayerOffset;
    u32 strmInfoOffset;
} SoundArcInfo;
typedef struct {
    u32 unk_00;
    u32 unk_04;
} SoundArcRange;
typedef struct {
    u32 offset;
    u32 size;
    void *loaded;
    u32 unk_0c;
} SoundArcFileEntry;
typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 count;
    SoundArcFileEntry entries[1];
} SoundArcFileTable;
typedef struct SoundArc {
    u8 unk_00[0x10];
    u32 symbolOffset;
    u32 symbolSize;
    u32 infoOffset;
    u32 infoSize;
    u32 fatOffset;
    u32 fatSize;
    u8 pad_28[0x30 - 0x28];
    FSFile file;
    SoundArcRange range;
    SoundArcFileTable *files;
    void *symbols;
    SoundArcInfo *info;
} SoundArc;
extern SoundArc *data_02151af4;
extern BOOL func_020c688c(SoundArcRange *range, const char *path);
extern BOOL func_020c67b8(FSFile *file, SoundArcRange range);
extern BOOL func_020a2e30(SoundArc *arc, void *heap, int symbolLoad);
void func_020a304c(SoundArc *arc, const char *path, void *heap, int symbolLoad) {
    arc->info    = ((void *) 0);
    arc->files   = ((void *) 0);
    arc->symbols = ((void *) 0);
    func_020c688c(&arc->range, path);
    func_020c6ab8(&arc->file);
    func_020c67b8(&arc->file, arc->range);
    if (heap != 0) {
        func_020a2e30(arc, heap, symbolLoad);
    }
    data_02151af4 = arc;
}
