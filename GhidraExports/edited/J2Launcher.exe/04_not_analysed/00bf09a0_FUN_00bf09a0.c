// FUN_00bf09a0 at 00bf09a0

void __thiscall FUN_00bf09a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00beff0b();
  uVar2 = FUN_00beff1e();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00bf046a(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_00bf0963(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

