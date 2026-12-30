// __get_winmajor at 004066c4

/* Library Function - Single Match
    __get_winmajor
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __get_winmajor(undefined4 *param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (DAT_00416548 != 0)) {
    *param_1 = DAT_00416554;
    return 0;
  }
  pDVar1 = FUN_004075c0();
  *pDVar1 = 0x16;
  FUN_004062e2((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return 0x16;
}

