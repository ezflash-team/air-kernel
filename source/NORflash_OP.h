#include <gba_base.h>

#include "ff.h"
//---------------------------------------------------------------
//void Chip_Reset();
void Block_Erase(u32 blockAdd);
void Chip_Erase();
void FormatNor();
//void WriteFlash(u32 address,u8 *buffer,u32 size);
//void IWRAM_CODE WriteFlash_with32word(u32 address,u8 *buffer,u32 size);
// Declared so modern devkitARM (GCC 14+) does not error on the implicit
// declaration at its call sites (e.g. LoadEMU2NOR in ezkernelnew.c).
void WriteFlash_with64word(u32 address,u8 *buffer,u32 size);
u32 Loadfile2NOR(TCHAR *filename, u32 NORaddress,u16 have_patch,u8 SAVEMODE);
u32 GetFileListFromNor(void);