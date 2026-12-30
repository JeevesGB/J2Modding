// FUN_0058b860 at 0058b860

void FUN_0058b860(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar3 = unaff_EDI[0x21];
  if ((((*(int *)(iVar3 + 0x470) == 4) && (*(int *)(iVar3 + 0x34) == 0)) &&
      (*(short *)(iVar3 + 0x38) == *(short *)(iVar3 + 0xa4))) && (unaff_EDI[0x23] == 4)) {
    iVar3 = *unaff_EDI;
    iVar2 = unaff_EDI[1] - iVar3 >> 0x1f;
    uVar1 = 0;
    if ((unaff_EDI[1] - iVar3) / 0xc + iVar2 != iVar2) {
      iVar2 = 0;
      do {
        if (*(int *)(iVar3 + iVar2) == *(int *)(param_1 + 0x10)) {
          *(undefined4 *)(iVar3 + 8 + iVar2) = 1;
        }
        iVar3 = *unaff_EDI;
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 0xc;
      } while (uVar1 < (uint)((unaff_EDI[1] - iVar3) / 0xc));
    }
  }
  return;
}

