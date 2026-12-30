// FUN_00526af6 at 00526af6

void FUN_00526af6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(DAT_007992bc + 0x54);
  iVar2 = *(int *)(iVar1 + 0xa4);
  iVar5 = 0;
  if (0 < (int)(*(int *)(iVar1 + 0xa8) - iVar2 & 0xfffffffcU)) {
    do {
      iVar2 = *(int *)(iVar2 + iVar5 * 4);
      iVar4 = 0;
      iVar3 = FUN_004c5d4e();
      if (0 < iVar3) {
        do {
          iVar3 = FUN_00525e18(iVar4);
          iVar3 = FUN_004c5fc5(iVar3);
          if (iVar2 == iVar3) goto LAB_00526b56;
          iVar4 = iVar4 + 1;
          iVar3 = FUN_004c5d4e();
        } while (iVar4 < iVar3);
      }
      FUN_0045ebda(iVar5);
      iVar5 = -1;
LAB_00526b56:
      iVar2 = *(int *)(iVar1 + 0xa4);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar1 + 0xa8) - iVar2 >> 2);
  }
  return;
}

