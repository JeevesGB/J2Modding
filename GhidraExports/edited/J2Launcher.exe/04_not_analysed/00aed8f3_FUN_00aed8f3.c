// FUN_00aed8f3 at 00aed8f3

void __thiscall FUN_00aed8f3(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00aecbad();
  uVar2 = FUN_00aecb95();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00aed29f(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_00aed7c2(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

