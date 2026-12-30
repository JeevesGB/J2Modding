// FUN_006908f0 at 006908f0

void FUN_006908f0(float param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  int *in_EAX;
  uint uVar4;
  int iVar5;
  int iVar6;
  float in_XMM0_Da;
  float fVar7;
  
  iVar6 = 0;
  iVar5 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 3;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(param_2 + 8);
      FUN_0068ffb0(*(int **)(iVar1 + 4 + iVar6 * 8),param_1);
      fVar7 = in_XMM0_Da;
      if ((1.0 < in_XMM0_Da) || (in_XMM0_Da < -1.0)) {
        fVar2 = *(float *)(iVar1 + iVar6 * 8);
        iVar1 = in_EAX[2];
        if (in_EAX[1] == *in_EAX + iVar1 * 0xc) {
          uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
          if (iVar1 == 0) {
            uVar4 = 1;
          }
          FUN_005935f0(uVar4);
        }
        pfVar3 = (float *)in_EAX[1];
        in_EAX[1] = (int)(pfVar3 + 3);
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = fVar2;
          pfVar3[1] = in_XMM0_Da;
          pfVar3[2] = in_XMM0_Da;
          fVar7 = fVar2;
        }
      }
      iVar6 = iVar6 + 1;
      in_XMM0_Da = fVar7;
    } while (iVar6 < iVar5);
  }
  return;
}

