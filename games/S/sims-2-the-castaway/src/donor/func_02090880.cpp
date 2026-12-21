/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* _ZN12CFontManager10setSpacingEii from https://github.com/CacaBueno64/ie3ogres src/CFontManager.cpp (license: none), reused
 * by tools/donor_match.py */
extern "C" {
extern "C" {
typedef unsigned char u8;
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed char s8;
typedef signed short int s16;
typedef int BOOL;
}
}
extern const u16(*ctrdgi_fl_maxtime);
extern "C" {
typedef struct NNSG2dCharWidths {
    s8 left;
    u8 glyphWidth;
    s8 charWidth;
} NNSG2dCharWidths;
typedef struct NNSG2dFontGlyph {
    u8 cellWidth;
    u8 cellHeight;
    u16 cellSize;
    s8 baselinePos;
    u8 maxCharWidth;
    u8 bpp;
    u8 flags;
    u8 glyphTable[];
} NNSG2dFontGlyph;
typedef struct NNSG2dFontWidth {
    u16 indexBegin;
    u16 indexEnd;
    struct NNSG2dFontWidth *pNext;
    NNSG2dCharWidths widthTable[];
} NNSG2dFontWidth;
typedef struct NNSG2dFontCodeMap {
    u16 ccodeBegin;
    u16 ccodeEnd;
    u16 mappingMethod;
    u16 reserved;
    struct NNSG2dFontCodeMap *pNext;
    u16 mapInfo[];
} NNSG2dFontCodeMap;
typedef struct NNSG2dFontInformation {
    u8 fontType;
    s8 linefeed;
    u16 alterCharIndex;
    NNSG2dCharWidths defaultWidth;
    u8 encoding;
    NNSG2dFontGlyph *pGlyph;
    NNSG2dFontWidth *pWidth;
    NNSG2dFontCodeMap *pMap;
} NNSG2dFontInformation;
}
extern "C" {
typedef u16 (*NNSiG2dSplitCharCallback)(const void **ppChar);
}
extern "C" {
typedef struct NNSG2dFont {
    NNSG2dFontInformation *pRes;
    NNSiG2dSplitCharCallback cbCharSpliter;
} NNSG2dFont;
}
class CFontManager {
public:
    typedef enum {
        COLOR_TRANSPARENT,
        COLOR_WHITE,
        COLOR_BLACK,
        COLOR_RED,
        COLOR_GREEN,
        COLOR_BLUE,
        COLOR_CYAN,
        COLOR_PURPLE,
        COLOR_YELLOW,
        COLOR_GRAY,
        COLOR_MAX = 16,
    } Color;

    typedef enum {
        CHAR_TYPE_NULL,
        CHAR_TYPE_HALFWIDTH,
        CHAR_TYPE_FULLWIDTH
    } CharType;

    typedef enum {
        ALIGNEMENT_LEFT,
        ALIGNEMENT_CENTER,
        ALIGNEMENT_RIGHT
    } Alignment;

    typedef struct {
        u8 startIndex;
        u8 length;
        char text[30];
    } RubyBlock;

    typedef struct {
        s16 x;
        s16 y;
        s16 width;
        s16 height;
    } GlyphBounds;

    CFontManager();
    virtual ~CFontManager();
    virtual BOOL drawTextTile4bpp(int indentation, int yPos, char *text, int color, Alignment align, void *dest, int maxWidth,
                                  int maxHeight, GlyphBounds *bounds, int maxGlyphs);
    virtual BOOL drawTextTile8bpp(int indentation, int yPos, char *text, int color, Alignment align, void *dest, int maxWidth,
                                  int maxHeight, GlyphBounds *bounds, int maxGlyphs);
    virtual int drawGlyphTile4bpp(const u8 *glyphImage, void *dest, int maxWidth, u8 color, const NNSG2dCharWidths *charWidths,
                                  int height, int xPos, int yPos);
    virtual int drawGlyphTex4bpp(const u8 *glyphImage, void *dest, int maxWidth, u8 color, const NNSG2dCharWidths *charWidths,
                                 int height, int xPos, int yPos);
    virtual int drawGlyphTile8bpp(const u8 *glyphImage, void *dest, int maxWidth, u8 color, const NNSG2dCharWidths *charWidths,
                                  int height, int xPos, int yPos);
    virtual int drawGlyphTex8bpp(const u8 *glyphImage, void *dest, int maxWidth, u8 color, const NNSG2dCharWidths *charWidths,
                                 int height, int xPos, int yPos);

    void clear();
    void writeCharByte(void *dest, u8 param2);
    static CharType getCharTypeSJIS(char *text);
    static CharType getCharTypeUTF16(char *text);
    CharType getCharType(char *text);
    u16 decodeChar(char *text);
    BOOL drawTextTex4bpp(char *text, void *dest, int maxWidth, int maxHeight, int indentation, int yPos, int color,
                         GlyphBounds *bounds, int maxGlyphs, int param10, Alignment align);
    int getTextWidth(char *text);
    int getLineWidth(char *text);
    int getCharPosX(int indentation, int maxWidth, char *text, Alignment align);
    int getCharWidth(char *text);
    void setSpacing(int charSpacing, int lineSpacing);
    void resetSpacing(void);
    BOOL init(void *pNftrFile, u32 param2, u8 encoding);
    void clearTexture(void *dest, int texWidth, int texHeight, int x, int y, int width, int height);
    void clearVram(void *dest, int texWidth, int texHeight, int x, int y, int width, int height);
    void setSubColors(int edge, int shadow);

    static void getNameFurigana(char *dst, char *furigana, char *name);

    NNSG2dFont g2dfont;
    void *file;
    u32 baseColor;
    u32 charSpacing;
    u32 lineSpacing;
    struct {
        u8 edge;
        u8 shadow;
    } subColors;
    u8 unk1E;
    u8 unk1F;
    u8 encoding;
};
void CFontManager::setSpacing(int charSpacing, int lineSpacing) {
    this->charSpacing = charSpacing;
    this->lineSpacing = lineSpacing;
}
