// FUN_008ac233 at 008ac233

undefined4 __thiscall FUN_008ac233(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_8;
  
  *param_3 = 1;
  iVar1 = *param_2;
  local_8 = 0;
  if (iVar1 == 4) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(&local_8);
    if (iVar1 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),4);
      FUN_008ab17b();
    }
  }
  else if (iVar1 == 5) {
    iVar1 = FUN_008aaffe(&local_8);
    if (iVar1 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),5);
      FUN_008ab9e2();
      FUN_008abea8();
      if (local_8 < 0) {
        FUN_008a57f7(*(undefined4 *)(param_1 + 0x24),local_8,0,0,0);
        *(undefined4 *)(param_1 + 0x20) = 1;
      }
    }
  }
  else if (iVar1 == 8) {
    iVar1 = FUN_009c92d5(&local_8);
    if (iVar1 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),8);
      if (-1 < local_8) {
        FUN_008abe41();
      }
    }
  }
  else if (iVar1 == 0x16) {
    if (*(int *)(param_1 + 0x5c) != 0x3e5) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x16);
      param_3 = (undefined4 *)0x0;
      iVar1 = FUN_005384ef(param_1 + 0x5c,&param_3,0);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x78) = 1;
      }
    }
  }
  else if (iVar1 == 0x18) {
    iVar1 = FUN_008aaffe(&local_8);
    if (iVar1 != 0) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x18);
      if (-1 < local_8) {
        FUN_008abea8();
      }
    }
  }
  return 0;
}

