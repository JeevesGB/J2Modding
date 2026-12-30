// FUN_008b292b at 008b292b

void __thiscall FUN_008b292b(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
  }
  FUN_009c9652((int *)(param_1 + 0x30),param_3);
  return;
}

