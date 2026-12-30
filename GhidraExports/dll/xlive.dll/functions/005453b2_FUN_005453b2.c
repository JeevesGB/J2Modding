// FUN_005453b2 at 005453b2

undefined4 FUN_005453b2(void)

{
  int iVar1;
  int local_8;
  
  iVar1 = FUN_005452c8();
  iVar1 = FUN_0054441f(*(undefined4 *)(iVar1 + 0xc),&DAT_00404760,6,&local_8);
  if (((iVar1 != 1) && (iVar1 != 8)) && ((iVar1 != 4 || (local_8 != 8)))) {
    return 0;
  }
  return 1;
}

