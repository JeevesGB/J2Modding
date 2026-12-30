// FUN_0062cae0 at 0062cae0

void FUN_0062cae0(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  float fVar6;
  float fVar7;
  
  iVar5 = 0;
  if (0 < (int)(*(int *)(unaff_EDI + 0x24) - *(int *)(unaff_EDI + 0x20) & 0xfffffffcU)) {
    do {
      iVar2 = *(int *)(*(int *)(unaff_EDI + 0x20) + iVar5 * 4);
      FUN_0062d360();
      uVar3 = _rand();
      uVar4 = _rand();
      fVar6 = DAT_007a10b4;
      pfVar1 = (float *)(*(int *)(iVar2 + 4) * 100 + 0xc + *(int *)(*(int *)(iVar2 + 0x10) + 0xc));
      fVar7 = DAT_007a10b8 * 0.1;
      *pfVar1 = *pfVar1 + DAT_007a10b0 * 0.1 + ((float)(uVar3 & 0x1f) * 0.0625 - 1.0) * 0.8;
      pfVar1[1] = pfVar1[1] + fVar6 * 0.1;
      pfVar1[2] = pfVar1[2] + fVar7 + ((float)(uVar4 & 0x1f) * 0.0625 - 1.0) * 0.8;
      uVar3 = _rand();
      uVar4 = _rand();
      pfVar1 = (float *)(*(int *)(iVar2 + 8) * 100 + 0xc + *(int *)(*(int *)(iVar2 + 0x10) + 0xc));
      fVar7 = DAT_007a10b8 * 0.1;
      fVar6 = DAT_007a10b0 * 0.1;
      pfVar1[1] = pfVar1[1] + DAT_007a10b4 * 0.1;
      *pfVar1 = fVar6 + ((float)(uVar3 & 0x1f) * 0.0625 - 1.0) * 0.8 + *pfVar1;
      pfVar1[2] = pfVar1[2] + fVar7 + ((float)(uVar4 & 0x1f) * 0.0625 - 1.0) * 0.8;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(unaff_EDI + 0x24) - *(int *)(unaff_EDI + 0x20) >> 2);
  }
  FUN_006954a0(unaff_EDI);
  return;
}

