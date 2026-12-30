// FUN_0053bcb0 at 0053bcb0

void __thiscall FUN_0053bcb0(void *this,int param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int in_EAX;
  int iVar5;
  int unaff_ESI;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar2 = *(float **)(in_EAX * 0x30 + *(int *)(unaff_ESI + 0x24) + 0x20);
  iVar3 = *(int *)(unaff_ESI + 0x14);
  pfVar2[1] = *pfVar2;
  fVar7 = *(float *)(iVar3 + 0xc);
  fVar6 = *pfVar2 - fVar7;
  if (fVar7 <= fVar6) {
    fVar7 = fVar6;
  }
  iVar1 = (int)this * 0x90 + *(int *)(unaff_ESI + 4);
  pfVar2[2] = *(float *)(iVar3 + 0x14) * fVar7;
  if ((*(byte *)(iVar1 + 4) & 4) != 0) {
    iVar4 = *(int *)(iVar1 + 0x3c);
    fVar7 = pfVar2[iVar4 * 3];
    if (pfVar2[iVar4 * 3 + 1] != fVar7) {
      iVar5 = iVar3 + iVar4 * 0x28;
      pfVar2[iVar4 * 3 + 1] = fVar7;
      fVar6 = *(float *)(iVar5 + 0xc);
      fVar7 = fVar7 - fVar6;
      fVar8 = *(float *)(iVar5 + 0x10) - fVar6;
      if ((fVar6 <= fVar7) && (fVar6 = fVar7, fVar8 < fVar7)) {
        fVar6 = fVar8;
      }
      pfVar2[iVar4 * 3 + 2] = *(float *)(iVar4 * 0x28 + 0x14 + iVar3) * fVar6;
    }
    FUN_0053c380();
  }
  if (*(int *)(*(int *)(iVar1 + 0x80) + 0x20 + param_1 * 0x48) == 0) {
    return;
  }
  return;
}

