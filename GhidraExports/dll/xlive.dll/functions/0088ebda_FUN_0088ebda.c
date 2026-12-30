// FUN_0088ebda at 0088ebda

void __fastcall FUN_0088ebda(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x420);
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
    *(int *)(param_1 + 0x420) = 0;
  }
  *(undefined2 *)(param_1 + 0x424) = 0;
  iVar1 = *(int *)(param_1 + 0x45c);
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
    *(int *)(param_1 + 0x45c) = 0;
  }
  *(undefined2 *)(param_1 + 0x460) = 0;
  return;
}

