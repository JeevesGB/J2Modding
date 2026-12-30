// FUN_0091f825 at 0091f825

void __fastcall FUN_0091f825(int param_1)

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
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}

