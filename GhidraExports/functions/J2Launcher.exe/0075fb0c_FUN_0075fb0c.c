// FUN_0075fb0c at 0075fb0c

void __thiscall FUN_0075fb0c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0075f63c();
  uVar2 = FUN_0075f624();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0075f864(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_0075fac5(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

