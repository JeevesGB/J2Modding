// FUN_007808fe at 007808fe

undefined4 FUN_007808fe(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_00761e8a();
  if (iVar1 == 8) {
    FUN_0076ad79();
  }
  else if (iVar1 == 0x20) {
    iVar1 = 0;
    do {
      FUN_0076ad79();
      if ((iVar1 == 7) || (iVar1 != 0xf)) {
        FUN_00761e8a();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x10);
  }
  else {
    FUN_0076ad79();
  }
  return 1;
}

