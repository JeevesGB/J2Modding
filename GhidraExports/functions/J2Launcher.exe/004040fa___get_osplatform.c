// __get_osplatform at 004040fa

/* Library Function - Single Match
    __get_osplatform
   
   Library: Visual Studio 2005 Release */

undefined4 __get_osplatform(int *param_1)

{
  int *piVar1;
  
  if ((param_1 != (int *)0x0) && (DAT_00441ba4 != 0)) {
    *param_1 = DAT_00441ba4;
    return 0;
  }
  piVar1 = __errno();
  *piVar1 = 0x16;
  FUN_004062ef(0,0,0,0,0);
  return 0x16;
}

