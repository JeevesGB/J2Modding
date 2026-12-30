// FUN_004e2f52 at 004e2f52

void FUN_004e2f52(undefined4 param_1)

{
  int iVar1;
  int *unaff_EDI;
  
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  *(int *)(*(int *)(iVar1 + 0x1a58 +
                   (uint)(*(uint *)(iVar1 + 0x1a60) < *(uint *)(iVar1 + 0x1a64)) * 4) * 0x84 + 0x7c
          + iVar1) =
       1 - *(int *)(*(int *)(iVar1 + 0x1a58 +
                            (uint)(*(uint *)(iVar1 + 0x1a60) < *(uint *)(iVar1 + 0x1a64)) * 4) *
                    0x84 + 0x7c + iVar1);
  (**(code **)(*unaff_EDI + 4))(param_1);
  if (iVar1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

