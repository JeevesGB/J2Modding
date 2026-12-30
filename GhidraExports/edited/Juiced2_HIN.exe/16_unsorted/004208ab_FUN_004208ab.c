// FUN_004208ab at 004208ab

void FUN_004208ab(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int unaff_EDI;
  int local_10;
  int local_c;
  uint local_8;
  
  iVar4 = DAT_007a08e8;
  iVar3 = DAT_007992a8;
  if (*(int *)(DAT_007992a8 + 0x1c) != 2) {
    *(undefined4 *)(DAT_007a08e8 + 0x424) = 0;
    *(undefined4 *)(unaff_EDI + 0xe8) = 0;
    iVar2 = *(int *)(iVar4 + 0x88);
    *(int *)(unaff_EDI + 0xb8) = *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) >> 2;
    *(undefined1 *)(unaff_EDI + 0xaf5) = *(undefined1 *)(iVar4 + 0x418);
    *(undefined1 *)(unaff_EDI + 0xaf6) = *(undefined1 *)(iVar3 + 0x1c);
    *(undefined1 *)(unaff_EDI + 0xaf4) = *(undefined1 *)(unaff_EDI + 0xb8);
    *(int *)(unaff_EDI + 0xafc) = (int)*(short *)(DAT_007992b4 + 2);
    pcVar5 = (char *)FUN_004f6f1e();
    pcVar7 = (char *)(unaff_EDI + 0xaac);
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *pcVar7 = cVar1;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)FUN_004f6f5a();
    pcVar7 = (char *)(unaff_EDI + 0xacc);
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *pcVar7 = cVar1;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    *(undefined4 *)(unaff_EDI + 0xaec) = 3;
    *(undefined4 *)(unaff_EDI + 0xaf0) = 1;
    *(undefined4 *)(unaff_EDI + 0xaa4) = 0;
    *(undefined4 *)(unaff_EDI + 0xa9c) = 0;
    *(undefined4 *)(unaff_EDI + 0xaa0) = 0;
    FUN_0063f640();
    (**(code **)(**(int **)(unaff_EDI + 0xb04) + 0x28))(0);
    local_8 = 0;
    if (*(int *)(unaff_EDI + 0xb8) != 0) {
      do {
        if ((int)local_8 < 0) {
          local_c = 0;
        }
        else {
          local_c = FUN_00466e86(local_8);
        }
        iVar3 = *(int *)(unaff_EDI + 0xb04);
        if (iVar3 != 0) {
          FUN_0056f0c0();
        }
        local_10 = iVar3;
        FUN_0046b632(*(undefined4 **)(local_c + 0x2a8),&local_10);
        if (iVar3 != 0) {
          FUN_0056f0d0();
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(unaff_EDI + 0xb8));
    }
    uVar6 = (**(code **)(**(int **)(unaff_EDI + 0xb04) + 0x38))();
    *(undefined4 *)(unaff_EDI + 0x1395c) = uVar6;
    *(undefined4 *)(unaff_EDI + 0xaf8) = uVar6;
  }
  return;
}

