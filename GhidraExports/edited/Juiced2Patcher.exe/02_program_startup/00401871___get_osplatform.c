// __get_osplatform at 00401871

/* Library Function - Single Match
    __get_osplatform
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __get_osplatform(int *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_0040b03c != 0)) {
    *param_1 = DAT_0040b03c;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0040176a();
  *puVar1 = 0x16;
  FUN_0040170b((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return 0x16;
}

