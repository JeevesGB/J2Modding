// FUN_008c8463 at 008c8463

undefined4 __thiscall FUN_008c8463(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((*(int *)(param_1 + 4) != 0) && (piVar1 = *(int **)(param_1 + 8), piVar1 != (int *)0x0)) {
    if ((*(int *)(param_1 + 0x1e8) != 0) || (*(int *)(param_1 + 0x1ec) != 0)) {
      uVar2 = (**(code **)(*piVar1 + 0x4c))
                        (piVar1,*(int *)(param_1 + 0x1e8),*(int *)(param_1 + 0x1ec),param_2,
                         &stack0x00000008);
    }
  }
  return uVar2;
}

