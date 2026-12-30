// __dosmaperr at 00b9065c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  uint uVar1;
  
  _DAT_10014970 = param_1;
  uVar1 = 0;
  do {
    if (param_1 == *(ulong *)(&DAT_100143e0 + uVar1 * 8)) {
      _DAT_1001496c = *(undefined4 *)(uVar1 * 8 + 0x100143e4);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_1001496c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_1001496c = 8, 0xca < param_1)) {
    _DAT_1001496c = 0x16;
  }
  return;
}

