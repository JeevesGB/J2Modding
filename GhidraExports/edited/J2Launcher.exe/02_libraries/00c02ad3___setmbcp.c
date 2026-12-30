// __setmbcp at 00c02ad3

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  int *_Memory;
  int iVar1;
  int local_24;
  
  local_24 = -1;
  __lock(0xd);
  DAT_00421bf0 = 0;
  if (_CodePage == -2) {
    DAT_00421bf0 = 1;
    _CodePage = FUN_0048a5ed();
  }
  else if (_CodePage == -3) {
    DAT_00421bf0 = 1;
    _CodePage = (*(code *)0xcb924)();
  }
  else if (_CodePage == -4) {
    DAT_00421bf0 = 1;
    _CodePage = -0x5f4d6d3c;
  }
  if (_CodePage == DAT_00421e04) {
    local_24 = 0;
  }
  else {
    if ((DAT_00421cf8 == (int *)0x0) || (_Memory = DAT_00421cf8, *DAT_00421cf8 != 0)) {
      _Memory = _malloc(0x220);
    }
    if ((_Memory != (int *)0x0) && (local_24 = FUN_00c0293f(_CodePage), local_24 == 0)) {
      *_Memory = 0;
      _Memory[1] = DAT_00421e04;
      _Memory[2] = DAT_00421cfc;
      _Memory[3] = DAT_00421cf4;
      for (iVar1 = 0; iVar1 < 5; iVar1 = iVar1 + 1) {
        *(undefined2 *)((int)_Memory + iVar1 * 2 + 0x10) =
             *(undefined2 *)((int)&DAT_00421e10 + iVar1 * 2);
      }
      for (iVar1 = 0; iVar1 < 0x101; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x1c + (int)_Memory) = *(undefined1 *)((int)&DAT_00421d00 + iVar1);
      }
      for (iVar1 = 0; DAT_00421cf8 = _Memory, iVar1 < 0x100; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x11d + (int)_Memory) = (&DAT_00421e20)[iVar1];
      }
    }
    if ((local_24 == -1) && (_Memory != DAT_00421cf8)) {
      _free(_Memory);
    }
  }
  FUN_00c02c1a();
  return local_24;
}

