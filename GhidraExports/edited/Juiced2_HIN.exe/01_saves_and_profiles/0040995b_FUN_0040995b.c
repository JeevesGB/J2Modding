// FUN_0040995b at 0040995b

void FUN_0040995b(void)

{
  int iVar1;
  int extraout_EDX;
  int unaff_EDI;
  
  iVar1 = DAT_007a08e8;
  if ((*(int *)(DAT_007a08e8 + 0x41c) == 0xb) && (*(int *)(DAT_007a08e8 + 0x48) != 0)) {
    FUN_004212ab();
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(extraout_EDX + 0x48) + 8) + 8) + 0x70) =
         *(undefined4 *)(*(int *)(unaff_EDI + 0x3dc) + 0xd8);
    iVar1 = extraout_EDX;
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    iVar1 = FUN_0040182e();
    if (iVar1 != 0) {
      *(undefined4 *)(unaff_EDI + 0x460) = 0;
      goto LAB_004099db;
    }
  }
  FUN_00407af9();
LAB_004099db:
  *(float *)(unaff_EDI + 0x468) = *(float *)(unaff_EDI + 0x460) + *(float *)(unaff_EDI + 0x468);
  return;
}

