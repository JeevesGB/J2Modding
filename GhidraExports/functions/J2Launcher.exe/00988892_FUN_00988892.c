// FUN_00988892 at 00988892

void __thiscall FUN_00988892(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00987af9();
  uVar2 = FUN_00987ae3();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00987fa9(*(undefined4 *)(param_1 + 8),1,param_2);
    *(undefined4 *)(param_1 + 8) = uVar3;
  }
  else {
    FUN_0098878c(&param_2,*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}

