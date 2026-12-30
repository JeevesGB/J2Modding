// FUN_005dcac0 at 005dcac0

int FUN_005dcac0(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int unaff_EDI;
  float in_XMM0_Da;
  
  iVar5 = *(int *)(unaff_EDI + 0x4c + *(int *)(DAT_007af28c + 0x44) * 4);
  if (DAT_007a0d92 != '\0') {
    FUN_00573210();
    if (DAT_00796958 <= in_XMM0_Da) {
      return iVar5;
    }
    if (*(int *)(unaff_EDI + 0x68) != -1) {
      iVar5 = *(int *)(unaff_EDI + 0x68);
    }
    if (*(int *)(unaff_EDI + 0x6c) == -1) {
      return iVar5;
    }
    return *(int *)(unaff_EDI + 0x6c);
  }
  bVar1 = false;
  bVar4 = false;
  bVar2 = false;
  FUN_00573210();
  if (DAT_0078105c != 0) {
    if (2.0 <= in_XMM0_Da) {
      if (20.0 <= in_XMM0_Da) {
        if (40.0 <= in_XMM0_Da) goto LAB_005dcb6b;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
      bVar1 = true;
    }
    bVar4 = true;
  }
LAB_005dcb6b:
  bVar3 = false;
  iVar6 = iVar5;
  if ((*(int *)(unaff_EDI + 0x84) != -1) && (bVar1)) {
    bVar3 = true;
    iVar6 = *(int *)(unaff_EDI + 0x84);
  }
  if ((*(int *)(unaff_EDI + 0x80) != -1) && ((DAT_007a0dac != 0 || (bVar2)))) {
    bVar3 = true;
    iVar6 = *(int *)(unaff_EDI + 0x80);
  }
  if (*(int *)(unaff_EDI + 0x7c) != -1) {
    if (DAT_007a0da8 != 0) {
      bVar4 = true;
    }
    if ((!bVar3) && (bVar4)) {
      iVar6 = *(int *)(unaff_EDI + 0x7c);
    }
  }
  if ((iVar6 == iVar5) && (DAT_007a0d9c != 0)) {
    if ((*(int *)(unaff_EDI + 0x70) != -1) && (DAT_007a0da0 != 0)) {
      iVar6 = *(int *)(unaff_EDI + 0x70);
    }
    if ((*(int *)(unaff_EDI + 0x74) != -1) && (DAT_007a0da4 != 0)) {
      iVar6 = *(int *)(unaff_EDI + 0x74);
    }
    if (*(int *)(unaff_EDI + 0x78) != -1) {
      return *(int *)(unaff_EDI + 0x78);
    }
  }
  return iVar6;
}

