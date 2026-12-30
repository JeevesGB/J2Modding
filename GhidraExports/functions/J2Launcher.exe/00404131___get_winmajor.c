// __get_winmajor at 00404131

/* Library Function - Single Match
    __get_winmajor
   
   Library: Visual Studio 2005 Release */

undefined4 __get_winmajor(undefined4 *param_1)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (DAT_00441ba4 != 0)) {
    *param_1 = DAT_00441bb0;
    return 0;
  }
  piVar1 = __errno();
  *piVar1 = 0x16;
  FUN_004062ef(0,0,0,0,0);
  return 0x16;
}

