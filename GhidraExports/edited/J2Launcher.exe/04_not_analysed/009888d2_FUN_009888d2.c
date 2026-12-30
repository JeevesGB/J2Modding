// FUN_009888d2 at 009888d2

void __thiscall FUN_009888d2(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00987acb();
  uVar2 = FUN_00987b0f();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00987fcd(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_009887d1(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

