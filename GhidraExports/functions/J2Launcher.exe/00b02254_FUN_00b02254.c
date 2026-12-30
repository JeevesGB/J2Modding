// FUN_00b02254 at 00b02254

void __thiscall FUN_00b02254(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00aef723();
  uVar2 = FUN_00aef736();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00b01f27(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_00b021f2(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

