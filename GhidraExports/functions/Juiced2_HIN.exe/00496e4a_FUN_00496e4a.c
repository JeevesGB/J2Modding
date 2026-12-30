// FUN_00496e4a at 00496e4a

void FUN_00496e4a(void)

{
  int iVar1;
  int unaff_ESI;
  undefined4 uVar2;
  float fVar3;
  float local_8;
  
  iVar1 = FUN_004fd2dd(&local_8);
  if (iVar1 == 0) {
    return;
  }
  if (1.0 < local_8) {
    *(byte *)(unaff_ESI + 0x1d8) = *(byte *)(unaff_ESI + 0x1d8) | 2;
  }
  if (local_8 < 1.0) {
    *(byte *)(unaff_ESI + 0x1d8) = *(byte *)(unaff_ESI + 0x1d8) | 1;
  }
  if (*(int *)(DAT_007992a8 + 0x1c) != 1) {
    if ((1.2 < local_8) && (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
      iVar1 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x1a8) + 0x1004);
      if (iVar1 != 0) {
        FUN_0056f0c0();
      }
      uVar2 = 0x40800000;
      goto LAB_00496f25;
    }
    if (1.1 <= local_8) {
      iVar1 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x1a8) + 0x1004);
      uVar2 = DAT_0078baf4;
      if (iVar1 != 0) {
        FUN_0056f0c0();
        uVar2 = DAT_0078baf4;
      }
      goto LAB_00496f25;
    }
  }
  iVar1 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x1a8) + 0x1004);
  uVar2 = 0x3f800000;
  if (iVar1 != 0) {
    FUN_0056f0c0();
    uVar2 = 0x3f800000;
  }
LAB_00496f25:
  *(undefined4 *)(iVar1 + 0x19c) = uVar2;
  FUN_0056f0d0();
  fVar3 = 0.0;
  if ((0.0 <= local_8) && (fVar3 = 1.0, local_8 <= 1.0)) {
    fVar3 = local_8;
  }
  *(float *)(unaff_ESI + 0x30) = fVar3;
  return;
}

