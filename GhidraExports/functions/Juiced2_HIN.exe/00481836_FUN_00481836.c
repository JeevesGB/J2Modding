// FUN_00481836 at 00481836

void FUN_00481836(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar2 = *(int *)(unaff_EDI + 8);
  FUN_0040e148(iVar2);
  fVar7 = *(float *)(*(int *)(iVar2 + 0x1a8) + 0x10a0);
  pfVar3 = (float *)FUN_0048180a(unaff_EDI);
  fVar6 = *pfVar3 * fVar7 * DAT_007733b4;
  fVar4 = pfVar3[1] * fVar7 * DAT_007733b4;
  fVar5 = pfVar3[2] * fVar7 * DAT_007733b4;
  pfVar3 = (float *)FUN_004817dd(unaff_EDI);
  fVar7 = pfVar3[1];
  fVar1 = pfVar3[2];
  iVar2 = *(int *)(unaff_EDI + 0x1c);
  *(float *)(iVar2 + 0x164) = *pfVar3 * 2000.0 + local_2c + fVar6;
  *(float *)(iVar2 + 0x168) = fVar7 * 2000.0 + local_28 + fVar4;
  *(float *)(iVar2 + 0x16c) = fVar1 * 2000.0 + local_24 + fVar5;
  *(undefined4 *)(iVar2 + 0x188) = 0x1e;
  return;
}

