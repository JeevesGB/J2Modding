// FUN_005b9380 at 005b9380

void __fastcall FUN_005b9380(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  if (iVar1 != *(int *)(param_1 + 0x104)) {
    do {
      (**(code **)(**(int **)(iVar1 + 4) + 4))();
      iVar1 = iVar1 + 8;
    } while (iVar1 != *(int *)(param_1 + 0x104));
  }
  return;
}

