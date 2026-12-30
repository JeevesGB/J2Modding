// FUN_0046cdec at 0046cdec

void FUN_0046cdec(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *unaff_EDI;
  
  iVar7 = DAT_007a08e8;
  iVar3 = *unaff_EDI;
  unaff_EDI[0x963] = DAT_0077b908;
  unaff_EDI[0x964] = DAT_0077b90c;
  unaff_EDI[0x965] = DAT_0077b910;
  unaff_EDI[0x966] = DAT_0077b914;
  uVar9 = *(uint *)(*(int *)(iVar7 + 0x84) + 0x4260);
  if (uVar9 != 0) {
    uVar4 = FUN_004010f2();
    sVar6 = (short)(uVar4 % uVar9);
    *(short *)(unaff_EDI + 0x95c) = sVar6;
    iVar8 = *(int *)(iVar7 + 0x84);
    iVar5 = FUN_004683e0((void *)(int)sVar6,iVar8);
    if ((*(uint *)*unaff_EDI & 0x38000000) == 0x8000000) {
      while (*(int *)(iVar5 + 0x14) == 0) {
        uVar9 = *(uint *)(iVar8 + 0x4260);
        uVar4 = FUN_004010f2();
        sVar6 = (short)(uVar4 % uVar9);
        *(short *)(unaff_EDI + 0x95c) = sVar6;
        iVar8 = *(int *)(iVar7 + 0x84);
        iVar5 = FUN_004683e0((void *)(int)sVar6,iVar8);
      }
    }
    else {
      while (*(int *)(iVar5 + 0x14) != 0) {
        uVar9 = *(uint *)(iVar8 + 0x4260);
        uVar4 = FUN_004010f2();
        sVar6 = (short)(uVar4 % uVar9);
        *(short *)(unaff_EDI + 0x95c) = sVar6;
        iVar8 = *(int *)(iVar7 + 0x84);
        iVar5 = FUN_004683e0((void *)(int)sVar6,iVar8);
      }
    }
    if (*(int *)(iVar5 + 0x14) == 0) {
      unaff_EDI[0x2c] = 0x3f000000;
      unaff_EDI[0x30] = 0x3f000000;
    }
  }
  iVar7 = 1;
  do {
    if (iVar7 != 0x1c) {
      if (iVar7 == 0x12) {
        uVar9 = 1;
      }
      else {
        piVar2 = (int *)(iVar7 * 0x14 + 0xe0 + iVar3);
        uVar9 = (piVar2[1] - *piVar2 >> 2) - 1;
        if (((int)uVar9 < 1) || (iVar7 == 10)) goto LAB_0046cf35;
      }
      uVar4 = FUN_004010f2();
      *(short *)((int)unaff_EDI + iVar7 * 2 + 0x2548) = (short)(uVar4 % uVar9) + 1;
    }
LAB_0046cf35:
    iVar7 = iVar7 + 1;
    if (0x1e < iVar7) {
      puVar1 = (uint *)(unaff_EDI + 0x971);
      *puVar1 = *puVar1 & 0xffffffc7;
      uVar9 = FUN_004010f2();
      *puVar1 = *puVar1 ^ (*puVar1 ^ uVar9) & 1;
      return;
    }
  } while( true );
}

