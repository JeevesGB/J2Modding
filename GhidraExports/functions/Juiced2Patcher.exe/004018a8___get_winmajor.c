// __get_winmajor at 004018a8

/* Library Function - Single Match
    __get_winmajor
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __get_winmajor(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (DAT_0040b03c != 0)) {
    *param_1 = DAT_0040b048;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0040176a();
  *puVar1 = 0x16;
  FUN_0040170b((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return 0x16;
}

