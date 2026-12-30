// FUN_0091f9df at 0091f9df

void __fastcall FUN_0091f9df(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)FUN_0091d3ca(*(undefined4 *)(param_1 + 0xc));
    (**(code **)(*piVar1 + 0x14))(*(undefined4 *)(param_1 + 0x10),1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))();
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

