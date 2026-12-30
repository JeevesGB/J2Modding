// __get_winmajor at 006be56f

/* Library Function - Single Match
    __get_winmajor
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __get_winmajor(undefined4 *param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (DAT_0079771c != 0)) {
    *param_1 = DAT_00797728;
    return 0;
  }
  pDVar1 = FUN_006bffa2();
  *pDVar1 = 0x16;
  FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return 0x16;
}

