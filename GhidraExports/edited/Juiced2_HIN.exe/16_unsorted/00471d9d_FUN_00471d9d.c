// FUN_00471d9d at 00471d9d

void FUN_00471d9d(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  ulonglong uVar4;
  
  iVar1 = *unaff_EDI;
  iVar3 = FUN_004872a5(*(int *)(iVar1 + 0x270));
  if ((unaff_EDI[0x27] != iVar3) && (unaff_EDI[0x27] = iVar3, 1 < iVar3)) {
    iVar1 = *(int *)(iVar1 + 0x278);
    if (0.0 <= (float)(int)*(float *)(DAT_007992b4 + 0xc)) {
      iVar3 = *(int *)(iVar1 + 0x7c);
      iVar2 = *(int *)(iVar1 + 0x5c);
      uVar4 = FUN_006bc496();
      if ((uint)(iVar3 + iVar2) < (uint)uVar4) {
        unaff_EDI[0x13] = 1;
        unaff_EDI[0x14] = 1;
        if (unaff_EDI[0x28] == 0) {
          unaff_EDI[0x29] = 1;
          unaff_EDI[0x2a] = 0;
          FUN_0045e54b();
        }
        else {
          *(int *)(iVar1 + 0xa0) = *(int *)(iVar1 + 0xa0) + -1;
        }
      }
      FUN_004717f9(unaff_EDI);
      unaff_EDI[0x17] = 0;
      unaff_EDI[0x1a] = 500;
      unaff_EDI[0x1f] = 0;
      unaff_EDI[0x20] = 0;
      unaff_EDI[0x22] = 0;
      unaff_EDI[6] = 0;
      unaff_EDI[0x1b] = 0;
      unaff_EDI[0x1c] = 0;
      unaff_EDI[7] = 0;
      unaff_EDI[10] = 0;
    }
  }
  return;
}

