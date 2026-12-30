// FUN_0087e7da at 0087e7da

void __thiscall FUN_0087e7da(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_007f793e();
  uVar2 = FUN_0087e2c1();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0087e4ad(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_0087e778(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

