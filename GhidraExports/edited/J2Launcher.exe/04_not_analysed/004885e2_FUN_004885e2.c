// FUN_004885e2 at 004885e2

void __thiscall FUN_004885e2(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_007f6428();
  uVar2 = FUN_0061cb2d();
  if (uVar1 < uVar2) {
    uVar3 = FUN_007f663b(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_004884fc(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

