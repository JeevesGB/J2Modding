// FUN_007c515b at 007c515b

void __thiscall FUN_007c515b(int param_1,undefined4 param_2)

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
    FUN_007c511e(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

