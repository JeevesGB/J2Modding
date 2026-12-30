// __get_osplatform at 10001399

/* Library Function - Single Match
    __get_osplatform
   
   Library: Visual Studio 2005 Release */

undefined4 __cdecl __get_osplatform(int *param_1)

{
  undefined4 *puVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_1000acf8 != 0)) {
    *param_1 = DAT_1000acf8;
    return 0;
  }
  puVar1 = (undefined4 *)FUN_10002ebf();
  *puVar1 = 0x16;
  FUN_10002e60((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return 0x16;
}

