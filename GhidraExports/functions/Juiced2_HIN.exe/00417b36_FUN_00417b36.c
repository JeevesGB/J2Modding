// FUN_00417b36 at 00417b36

void FUN_00417b36(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined3 extraout_var;
  int *unaff_EDI;
  bool bVar4;
  float fVar5;
  
  if (unaff_EDI[4] != 0) {
    if (*unaff_EDI == 3) {
      iVar2 = FUN_004181c5();
      if (iVar2 != unaff_EDI[6]) {
        unaff_EDI[6] = iVar2;
      }
    }
    else {
      FUN_0047f22c(unaff_EDI[4] + 0x5c);
      FUN_0047f22c(unaff_EDI[5] + 0x5c);
    }
  }
  iVar2 = DAT_007a08e8;
  iVar3 = FUN_0040182e();
  if (iVar3 != 0) {
    return;
  }
  iVar3 = *unaff_EDI;
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 == 8) {
    return;
  }
  if (*(int *)(iVar2 + 0x428) != 0) {
    return;
  }
  fVar5 = *(float *)(*(int *)(iVar2 + 4) + 0x24) + (float)unaff_EDI[1];
  unaff_EDI[1] = (int)fVar5;
  if ((*(int *)(*(int *)(iVar2 + 0x3dc) + 0x139a4) != 0) && (fVar5 < 1.0)) {
    return;
  }
  if (iVar3 == 1) {
    FUN_00418049((int *)0x0);
    bVar1 = fVar5 == DAT_007733b0;
    bVar4 = fVar5 < DAT_007733b0;
  }
  else {
    if (iVar3 == 2) {
      if (**(int **)(DAT_007992bc + 0x2c) != 0) {
        return;
      }
      goto LAB_00417c32;
    }
    if (4 < iVar3 - 3U) {
      return;
    }
    FUN_004181c5();
    bVar1 = FUN_004f2086();
    if (CONCAT31(extraout_var,bVar1) != 0) {
      FUN_00417cd4();
    }
    bVar1 = (float)unaff_EDI[1] == 4.0;
    bVar4 = (float)unaff_EDI[1] < 4.0;
  }
  if (bVar4 || bVar1) {
    return;
  }
LAB_00417c32:
  FUN_00417cd4();
  return;
}

