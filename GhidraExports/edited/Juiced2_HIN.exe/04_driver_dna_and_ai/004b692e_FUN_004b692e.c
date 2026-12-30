// FUN_004b692e at 004b692e

void FUN_004b692e(undefined4 *param_1)

{
  int iVar1;
  int unaff_EDI;
  
  FUN_00459f6c(unaff_EDI,param_1);
  FUN_0065f7d0();
  *(undefined4 *)(*(int *)(unaff_EDI + 0x1a8) + 0x1090) = 0;
  *(undefined4 *)(*(int *)(unaff_EDI + 0x1a8) + 0x1088) = 0x3f800000;
  *(undefined4 *)(*(int *)(unaff_EDI + 0x1a8) + 0x108c) = 0x3f800000;
  FUN_0045a742(unaff_EDI,*(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8));
  iVar1 = 10;
  do {
    FUN_00467181(*(int *)(DAT_007a08e8 + 0x88),0.05);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 10;
  do {
    FUN_00467181(*(int *)(DAT_007a08e8 + 0x88),0.033333335);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

