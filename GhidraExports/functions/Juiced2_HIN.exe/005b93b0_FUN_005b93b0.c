// FUN_005b93b0 at 005b93b0

void __thiscall FUN_005b93b0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 8))();
  *(int *)this = *(int *)this + iVar1;
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(iVar1 + 0x100);
  if (iVar2 != *(int *)(iVar1 + 0x104)) {
    do {
      FUN_005b93b0(this,iVar2);
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(iVar1 + 0x104));
  }
  return;
}

