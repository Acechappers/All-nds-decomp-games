/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* DRAW_SYSTEM_GetStroke from https://github.com/Project-Holon/aletheia src/game/ov172/draw_system.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct DrawStroke {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
    u16 color;
    u8 brush;
    u8 pad7;
} DrawStroke;
typedef struct DrawCanvas {
    u8 kind;
    u8 pad1;
    u16 capacity;
    u16 writeIdx;
    u16 readIdx;
    u16 clipX0;
    u16 clipX1;
    u16 clipY0;
    u16 clipY1;
    DrawStroke *strokes;
} DrawCanvas;
extern DrawStroke *func_020058bc(DrawCanvas *canvas, int i);
DrawStroke *func_020058bc(DrawCanvas *canvas, int i) {
    return canvas->strokes + i;
}
