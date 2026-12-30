// FUN_00917c90 at 00917c90

int __fastcall FUN_00917c90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_7c [64];
  int local_3c;
  undefined4 local_2c;
  undefined1 local_28 [8];
  int local_20;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (param_1[0x1e] == 0) {
    iVar1 = FUN_009556bf(param_1[1]);
    param_1[0x1e] = iVar1;
    if (iVar1 == 0) {
      return -0x7fcfffe9;
    }
  }
  FUN_00916a4e(0,param_1[0x1d],0);
  iVar1 = FUN_009424db(param_1[0x1e],local_28);
  if ((iVar1 < 0) || (local_20 == 0)) {
    iVar1 = -0x7fcfffe9;
  }
  else if (local_3c == param_1[0x1c]) {
    iVar1 = 1;
  }
  else {
    param_1[0x1c] = local_3c;
    FUN_00911120();
    local_14 = param_1[1];
    local_10 = param_1[0x1e];
    FUN_009155ef();
    FUN_00913295(local_2c,&local_14);
    iVar1 = (**(code **)(*param_1 + 8))(local_7c,&local_14);
    if (((iVar1 < 0) || (iVar1 = FUN_00916ce5(), iVar1 < 0)) ||
       (iVar1 = FUN_00917a45(&local_14), iVar1 < 0)) {
      FUN_00915620();
    }
    else {
      iVar1 = FUN_00953124(param_1[1],local_c,local_8);
      if (-1 < iVar1) {
        uVar2 = FUN_0055efa6();
        uVar3 = FUN_0055efa6(uVar2);
        FUN_00917b45(uVar3,uVar2);
        param_1[0x19] = 0;
        iVar1 = 0;
      }
      FUN_00915620();
    }
  }
  return iVar1;
}

