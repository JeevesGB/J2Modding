// __setmbcp at 00afefca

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
  DAT_00423e3c = 0;
  if (_CodePage == -2) {
    DAT_00423e3c = 1;
    _CodePage = (*(code *)((int)&switchD_00483135::switchdataD_00483410 + 3))();
  }
  else if (_CodePage == -3) {
    DAT_00423e3c = 1;
    _CodePage = FUN_0049ff83();
  }
  else if (_CodePage == -4) {
    DAT_00423e3c = 1;
    _CodePage = 0x4ac9da9;
  }
  if (_CodePage == DAT_00424064) {
    local_24 = 0;
  }
  else {
    if ((DAT_00423f40 == (int *)0x0) || (_Memory = DAT_00423f40, *DAT_00423f40 != 0)) {
      _Memory = _malloc(0x220);
    }
    if ((_Memory != (int *)0x0) && (local_24 = FUN_00afee36(_CodePage), local_24 == 0)) {
      *_Memory = 0;
      _Memory[1] = DAT_00424064;
      _Memory[2] = DAT_00423f44;
      _Memory[3] = DAT_00423f3c;
      for (iVar1 = 0; iVar1 < 5; iVar1 = iVar1 + 1) {
        *(undefined2 *)((int)_Memory + iVar1 * 2 + 0x10) = (&DAT_00424070)[iVar1];
      }
      for (iVar1 = 0; iVar1 < 0x101; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x1c + (int)_Memory) = (&DAT_00423f60)[iVar1];
      }
      for (iVar1 = 0; DAT_00423f40 = _Memory, iVar1 < 0x100; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x11d + (int)_Memory) = (&DAT_00424080)[iVar1];
      }
    }
    if ((local_24 == -1) && (_Memory != DAT_00423f40)) {
      _free(_Memory);
    }
  }
  FUN_00aff111();
  return local_24;
}

