// FUN_00481906 at 00481906

void FUN_00481906(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_30;
  float local_2c;
  float local_28;
  
  iVar2 = *(int *)(unaff_EDI + 0x1c);
  pfVar3 = (float *)((uint)(*(uint *)(iVar2 + 0x5c4) < *(uint *)(iVar2 + 0x5c8)) * 0x2c +
                    iVar2 + 0x574);
  if (*pfVar3 <= DAT_0078b79c && DAT_0078b79c != *pfVar3) {
    iVar2 = *(int *)(unaff_EDI + 8);
    FUN_0040e148(iVar2);
    fVar7 = *(float *)(*(int *)(iVar2 + 0x1a8) + 0x10a0);
    pfVar3 = (float *)FUN_0048180a(unaff_EDI);
    fVar6 = *pfVar3 * fVar7 * 300.0;
    fVar4 = pfVar3[1] * fVar7 * 300.0;
    fVar5 = pfVar3[2] * fVar7 * 300.0;
    pfVar3 = (float *)FUN_004817dd(unaff_EDI);
    fVar7 = pfVar3[1];
    fVar1 = pfVar3[2];
    *(float *)(unaff_EDI + 0x28) = *pfVar3 * 2000.0 + local_30 + fVar6;
    *(float *)(unaff_EDI + 0x2c) = fVar7 * 2000.0 + local_2c + fVar4;
    *(float *)(unaff_EDI + 0x30) = fVar1 * 2000.0 + local_28 + fVar5;
    FUN_00691070((void *)(*(int *)(unaff_EDI + 0x1c) + 0x138),0.1);
  }
  return;
}

