// FUN_005855c4 at 005855c4

void __thiscall FUN_005855c4(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_007f793e();
  uVar2 = FUN_0087e2c1();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0058500e(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_00585587(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

