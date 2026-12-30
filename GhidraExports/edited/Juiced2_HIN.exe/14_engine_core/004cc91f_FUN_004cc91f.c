// FUN_004cc91f at 004cc91f

void __fastcall FUN_004cc91f(int param_1)

{
  int iVar1;
  
  FUN_0045a742(*(int *)(param_1 + 0x14),*(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 8)
              );
  FUN_0045aa85(1);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1a8) + 0x1088) = 0x3f800000;
  FUN_00689b00(*(int *)(*(int *)(param_1 + 0x18) + 0x14),
               *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 8));
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x14);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  FUN_00459b5c(*(int **)(param_1 + 0x14),iVar1);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x30) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x5c) = *(undefined4 *)(param_1 + 0x18);
  FUN_004cd4f1(*(int *)(param_1 + 0x10));
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac) = 1;
  return;
}

