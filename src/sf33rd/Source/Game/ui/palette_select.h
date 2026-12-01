#ifndef PALETTE_SELECT_H
#define PALETTE_SELECT_H
#include "SDL3/SDL_stdinc.h"
#include "sf33rd/Source/Game/ui/glyph_renderer.h"
#include <stdbool.h>
#include <types.h>

const extern GlyphPosition palSelPos[2];

void RenderPaletteSelect(u8 id);
void ClearPaletteSelect();
void TogglePaletteSelect(u8 id);
void ScrollPaletteList(u8 id, s8 step);
void PaletteSelectVisibility(u8 id, bool vis);
int GetPalCount(u8 id);
#endif
