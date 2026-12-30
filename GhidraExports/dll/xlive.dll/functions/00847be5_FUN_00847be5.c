// FUN_00847be5 at 00847be5

int __fastcall FUN_00847be5(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  iVar1 = FUN_008475ec(*(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x74),
                       *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x74),&local_4);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + local_4;
    if (*(uint *)(param_1 + 0x74) < *(uint *)(param_1 + 0x70)) {
      return 2;
    }
    if ((*(int **)(param_1 + 0x7c) != (int *)0x0) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x7c) + 8))(*(uint *)(param_1 + 0x74)), iVar1 < 0)
       ) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

