// __setmbcp at 005df24b

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  undefined4 *_Memory;
  int iVar1;
  int local_24;
  
  local_24 = -1;
  __lock(0xd);
  DAT_00a1201c = 0;
  if (_CodePage == -2) {
    DAT_00a1201c = 1;
    _CodePage = (*DAT_00cc755a)();
  }
  else if (_CodePage == -3) {
    DAT_00a1201c = 1;
    _CodePage = (*DAT_00cc7556)();
  }
  else if (_CodePage == -4) {
    DAT_00a1201c = 1;
    _CodePage = DAT_00a1206c;
  }
  if (_CodePage == DAT_00ad3f84) {
    local_24 = 0;
  }
  else {
    if ((PTR_DAT_00ad3e74 == (undefined *)0x0) ||
       (_Memory = (undefined4 *)PTR_DAT_00ad3e74, *(int *)PTR_DAT_00ad3e74 != 0)) {
      _Memory = _malloc(0x220);
    }
    if ((_Memory != (undefined4 *)0x0) && (local_24 = FUN_005df0b7(_CodePage), local_24 == 0)) {
      *_Memory = 0;
      _Memory[1] = DAT_00ad3f84;
      _Memory[2] = DAT_00ad3e78;
      _Memory[3] = DAT_00ad3e70;
      for (iVar1 = 0; iVar1 < 5; iVar1 = iVar1 + 1) {
        *(undefined2 *)((int)_Memory + iVar1 * 2 + 0x10) =
             *(undefined2 *)((int)&DAT_00ad3f90 + iVar1 * 2);
      }
      for (iVar1 = 0; iVar1 < 0x101; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x1c + (int)_Memory) = *(undefined1 *)((int)&DAT_00ad3e80 + iVar1);
      }
      for (iVar1 = 0; PTR_DAT_00ad3e74 = (undefined *)_Memory, iVar1 < 0x100; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x11d + (int)_Memory) = (&DAT_00ad3fa0)[iVar1];
      }
    }
    if ((local_24 == -1) && (_Memory != (undefined4 *)PTR_DAT_00ad3e74)) {
      _free(_Memory);
    }
  }
  FUN_005df392();
  return local_24;
}

