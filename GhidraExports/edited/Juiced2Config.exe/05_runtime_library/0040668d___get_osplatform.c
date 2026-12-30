// __get_osplatform at 0040668d

/* Library Function - Single Match
    __get_osplatform
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __get_osplatform(int *param_1)

{
  DWORD *pDVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_00416548 != 0)) {
    *param_1 = DAT_00416548;
    return 0;
  }
  pDVar1 = FUN_004075c0();
  *pDVar1 = 0x16;
  FUN_004062e2((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return 0x16;
}

