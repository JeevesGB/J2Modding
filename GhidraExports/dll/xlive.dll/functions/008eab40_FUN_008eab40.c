// FUN_008eab40 at 008eab40

int __fastcall FUN_008eab40(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x3c);
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x40);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1f8c) + 0x44))();
  if (-1 < iVar3) {
    FUN_008d7e0f((*(int *)(*(int *)(param_1 + 8) + 0x40) - *(int *)(*(int *)(param_1 + 8) + 0x3c)) +
                 (iVar1 - iVar2),0);
    if (iVar3 == 0x1500f0) {
      iVar3 = FUN_008ea966();
    }
    else if (iVar3 == 0x1500f2) {
      *(undefined4 *)(param_1 + 0x1f94) = 0;
      iVar3 = FUN_008d7e3f();
      if (-1 < iVar3) {
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}

