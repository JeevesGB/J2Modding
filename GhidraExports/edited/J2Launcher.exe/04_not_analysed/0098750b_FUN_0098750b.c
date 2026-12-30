// FUN_0098750b at 0098750b

void __thiscall FUN_0098750b(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0096ebce();
  uVar2 = FUN_0096ebb6();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00987242(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_009874c4(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

