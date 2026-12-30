// FUN_009cc47c at 009cc47c

void __fastcall FUN_009cc47c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[3] == 7) {
    if (param_1[5] == 0xfffffff) {
      (**(code **)(*param_1 + 0x10))(6,&DAT_00402c3c);
      iVar1 = *param_1;
      uVar2 = FUN_009cc454(6);
      (**(code **)(iVar1 + 4))(uVar2);
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1[2] + 0x2c))(param_1[5]);
      if (iVar1 != 0) {
        (**(code **)(*param_1 + 0x38))(iVar1);
      }
    }
  }
  param_1[3] = 0;
  return;
}

