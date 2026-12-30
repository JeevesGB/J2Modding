// __setmbcp at 00b7855a

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  undefined4 *_Memory;
  int iVar1;
  LPVOID unaff_EBX;
  DWORD unaff_ESI;
  HANDLE unaff_EDI;
  int local_24;
  
  local_24 = -1;
  __lock(0xd);
  DAT_004595b8 = 0;
  if (_CodePage == -2) {
    DAT_004595b8 = 1;
    _CodePage = HeapFree(unaff_EDI,unaff_ESI,unaff_EBX);
  }
  else if (_CodePage == -3) {
    DAT_004595b8 = 1;
    _CodePage = (int)GetCommandLineA();
  }
  else if (_CodePage == -4) {
    DAT_004595b8 = 1;
    _CodePage = (int)DAT_00459628;
  }
  if ((LPSTR)_CodePage == DAT_0045bbe4) {
    local_24 = 0;
  }
  else {
    if ((PTR_DAT_0045bac8 == (undefined *)0x0) ||
       (_Memory = (undefined4 *)PTR_DAT_0045bac8, *(int *)PTR_DAT_0045bac8 != 0)) {
      _Memory = _malloc(0x220);
    }
    if ((_Memory != (undefined4 *)0x0) && (local_24 = FUN_00b783c6(_CodePage), local_24 == 0)) {
      *_Memory = 0;
      _Memory[1] = DAT_0045bbe4;
      _Memory[2] = DAT_0045bacc;
      _Memory[3] = DAT_0045bac4;
      for (iVar1 = 0; iVar1 < 5; iVar1 = iVar1 + 1) {
        *(undefined2 *)((int)_Memory + iVar1 * 2 + 0x10) = (&DAT_0045bbf0)[iVar1];
      }
      for (iVar1 = 0; iVar1 < 0x101; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x1c + (int)_Memory) = (&DAT_0045bae0)[iVar1];
      }
      for (iVar1 = 0; PTR_DAT_0045bac8 = (undefined *)_Memory, iVar1 < 0x100; iVar1 = iVar1 + 1) {
        *(undefined1 *)(iVar1 + 0x11d + (int)_Memory) = (&DAT_0045bc00)[iVar1];
      }
    }
    if ((local_24 == -1) && (_Memory != (undefined4 *)PTR_DAT_0045bac8)) {
      _free(_Memory);
    }
  }
  FUN_00b786a1();
  return local_24;
}

