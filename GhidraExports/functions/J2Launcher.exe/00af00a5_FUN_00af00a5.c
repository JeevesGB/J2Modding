// FUN_00af00a5 at 00af00a5

void __thiscall FUN_00af00a5(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00aef723();
  uVar2 = FUN_00aef736();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00aefb0e(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_00af0068(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

