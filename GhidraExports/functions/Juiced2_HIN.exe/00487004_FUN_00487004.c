// FUN_00487004 at 00487004

void FUN_00487004(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0xc);
  iVar5 = *(int *)(iVar2 + 0x10);
  iVar6 = *(int *)(iVar5 + 0x54) + *(int *)(unaff_ESI + 0x104) * 0xc;
  iVar4 = *(int *)(iVar6 + 8);
  if ((((-1 < iVar4) && (iVar4 < *(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) >> 2)) &&
      (iVar4 = *(int *)(*(int *)(iVar2 + 0x58) + iVar4 * 4),
      *(int *)(*(int *)(iVar4 + 0x14) + 0x98) == 1)) &&
     ((*(int *)(iVar4 + 0x17c) < *(int *)(unaff_ESI + 0x17c) &&
      (fVar1 = *(float *)(iVar6 + 4), fVar1 != 0.0)))) {
    *(float *)(iVar4 + 0x10c) = *(float *)(unaff_ESI + 0x164) - fVar1;
  }
  iVar4 = *(int *)(unaff_ESI + 0x104) * 0xc;
  *(undefined4 *)(*(int *)(iVar5 + 0x54) + 4 + iVar4) = 0;
  iVar5 = *(int *)(iVar5 + 0x54);
  *(undefined4 *)(iVar5 + 8 + iVar4) = 0xffffffff;
  if (((*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) != 0) &&
      (iVar5 = FUN_0041c36f(iVar5,0), iVar5 != 0)) &&
     ((*(int *)(iVar5 + 0xc) != 0 &&
      (*(int *)(unaff_ESI + 0x17c) < *(int *)(*(int *)(*(int *)(iVar5 + 0xc) + 0x270) + 0x17c))))) {
    iVar2 = *(int *)(iVar2 + 0x10);
    iVar5 = *(int *)(unaff_ESI + 0x104) * 0xc;
    uVar3 = *(undefined4 *)(unaff_ESI + 8);
    *(undefined4 *)(iVar5 + 4 + *(int *)(iVar2 + 0x54)) = *(undefined4 *)(unaff_ESI + 0x164);
    *(undefined4 *)(iVar5 + 8 + *(int *)(iVar2 + 0x54)) = uVar3;
  }
  return;
}

