// FUN_008c8295 at 008c8295

int __fastcall FUN_008c8295(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(uint *)(param_1 + 0x10) < 4) {
    piVar1 = *(int **)(param_1 + 8);
    if ((piVar1 != (int *)0x0) &&
       (iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,*(uint *)(param_1 + 0x10)), iVar2 < 0)) {
      return iVar2;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                      (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),param_1 + 0xc,1);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  *(undefined4 *)(param_1 + 4) = 1;
  return iVar2;
}

