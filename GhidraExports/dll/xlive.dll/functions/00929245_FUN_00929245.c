// FUN_00929245 at 00929245

void __fastcall FUN_00929245(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  while (iVar1 != 0) {
    iVar2 = *param_1;
    iVar1 = *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar2 + 4) != 0) {
      (**(code **)(**(int **)(iVar2 + 4) + 8))(*(int **)(iVar2 + 4));
    }
    FUN_00936e40(*param_1);
    *param_1 = iVar1;
  }
  return;
}

