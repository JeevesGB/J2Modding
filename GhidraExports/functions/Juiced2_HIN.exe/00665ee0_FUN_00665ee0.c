// FUN_00665ee0 at 00665ee0

void __fastcall FUN_00665ee0(int param_1)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *unaff_EDI;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4 != 0) {
    pfVar1 = *(float **)(param_1 + 0x78);
    pfVar4 = pfVar1;
    while ((((*pfVar4 != *unaff_EDI || (pfVar4[1] != unaff_EDI[1])) || (pfVar4[2] != unaff_EDI[2]))
           || (pfVar4[3] != unaff_EDI[3]))) {
      uVar3 = uVar3 + 1;
      pfVar4 = pfVar4 + 4;
      if ((uint)(*(int *)(param_1 + 0x7c) - (int)pfVar1 >> 4) <= uVar3) {
        return;
      }
    }
    iVar2 = *(int *)(param_1 + 0x7c);
    pfVar1[uVar3 * 4] = *(float *)(iVar2 + -0x10);
    pfVar1[uVar3 * 4 + 1] = *(float *)(iVar2 + -0xc);
    pfVar1[uVar3 * 4 + 2] = *(float *)(iVar2 + -8);
    pfVar1[uVar3 * 4 + 3] = *(float *)(iVar2 + -4);
    if (pfVar1 < *(float **)(param_1 + 0x7c)) {
      *(float **)(param_1 + 0x7c) = *(float **)(param_1 + 0x7c) + -4;
    }
  }
  return;
}

