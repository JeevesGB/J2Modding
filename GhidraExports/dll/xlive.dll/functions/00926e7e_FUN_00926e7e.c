// FUN_00926e7e at 00926e7e

void __fastcall FUN_00926e7e(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00926852(1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00926875(1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar1 = *(int *)(param_1 + 0x1c);
  while (iVar1 != 0) {
    iVar1 = **(int **)(param_1 + 0x1c);
    FUN_00926a11();
    FUN_00936e40(*(undefined4 *)(param_1 + 0x1c));
    *(int *)(param_1 + 0x1c) = iVar1;
  }
  return;
}

