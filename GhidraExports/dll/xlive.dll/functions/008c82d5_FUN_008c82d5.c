// FUN_008c82d5 at 008c82d5

void __fastcall FUN_008c82d5(int param_1)

{
  int *piVar1;
  
  if (((*(int *)(param_1 + 4) != 0) && (piVar1 = *(int **)(param_1 + 8), piVar1 != (int *)0x0)) &&
     (*(uint *)(param_1 + 0x10) < 4)) {
    (**(code **)(*piVar1 + 0x10))(piVar1,*(uint *)(param_1 + 0x10),param_1 + 0xc,1);
    (**(code **)(**(int **)(param_1 + 8) + 0x24))
              (*(int **)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

