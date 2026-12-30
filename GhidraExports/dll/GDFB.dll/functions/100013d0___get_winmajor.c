// __get_winmajor at 100013d0

/* Library Function - Single Match
    __get_winmajor
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __get_winmajor(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (DAT_1000acf8 != 0)) {
    *param_1 = DAT_1000ad04;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_10002ebf();
  *puVar1 = 0x16;
  FUN_10002e60((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return 0x16;
}

