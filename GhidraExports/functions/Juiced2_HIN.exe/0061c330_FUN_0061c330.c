// FUN_0061c330 at 0061c330

void FUN_0061c330(void)

{
  int *piVar1;
  uint unaff_ESI;
  int *unaff_EDI;
  
  if (unaff_ESI < 0x10) {
    if (*unaff_EDI != *(int *)(&DAT_0079e3d0 + unaff_ESI * 0x38)) {
      *(int *)(&DAT_0079e3d0 + unaff_ESI * 0x38) = *unaff_EDI;
      goto LAB_0061c353;
    }
  }
  else {
LAB_0061c353:
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x114))(piVar1);
  }
  if (unaff_ESI < 0x10) {
    if (unaff_EDI[1] != *(int *)(&DAT_0079e3cc + unaff_ESI * 0x38)) {
      *(int *)(&DAT_0079e3cc + unaff_ESI * 0x38) = unaff_EDI[1];
      goto LAB_0061c394;
    }
  }
  else {
LAB_0061c394:
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x114))(piVar1);
  }
  if (unaff_ESI < 0x10) {
    if (unaff_EDI[2] != *(int *)(&DAT_0079e3d4 + unaff_ESI * 0x38)) {
      *(int *)(&DAT_0079e3d4 + unaff_ESI * 0x38) = unaff_EDI[2];
      goto LAB_0061c3d5;
    }
  }
  else {
LAB_0061c3d5:
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x114))(piVar1);
  }
  if (unaff_ESI < 0x10) {
    if (unaff_EDI[3] != *(int *)(&DAT_0079e3bc + unaff_ESI * 0x38)) {
      *(int *)(&DAT_0079e3bc + unaff_ESI * 0x38) = unaff_EDI[3];
      goto LAB_0061c416;
    }
  }
  else {
LAB_0061c416:
    piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0x114))(piVar1);
  }
  if (unaff_ESI < 0x10) {
    if (unaff_EDI[4] == *(int *)(&DAT_0079e3c0 + unaff_ESI * 0x38)) goto LAB_0061c475;
    *(int *)(&DAT_0079e3c0 + unaff_ESI * 0x38) = unaff_EDI[4];
  }
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0x114))(piVar1);
LAB_0061c475:
  if (unaff_ESI < 0x10) {
    if (unaff_EDI[5] == *(int *)(&DAT_0079e3d8 + unaff_ESI * 0x38)) {
      return;
    }
    *(int *)(&DAT_0079e3d8 + unaff_ESI * 0x38) = unaff_EDI[5];
  }
  piVar1 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  (**(code **)(*piVar1 + 0x114))(piVar1);
  return;
}

