// FUN_0062d0c0 at 0062d0c0

void __fastcall FUN_0062d0c0(undefined4 param_1,float *param_2,int *param_3)

{
  float *in_EAX;
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = in_EAX[1];
  fVar5 = in_EAX[2];
  fVar6 = *param_2;
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  pfVar1 = (float *)(*param_3 * 100 + *(int *)(param_3[4] + 0xc));
  fVar3 = (*in_EAX - fVar6) * 0.33333334;
  *pfVar1 = fVar6;
  pfVar1[1] = fVar7;
  pfVar1[2] = fVar8;
  pfVar1[5] = 0.0;
  pfVar1[4] = 0.0;
  pfVar1[3] = 0.0;
  fVar4 = (fVar4 - fVar7) * 0.33333334;
  fVar5 = (fVar5 - fVar8) * 0.33333334;
  if (pfVar1[0xd] != 0.0) {
    pfVar1[0xf] = fVar6;
    pfVar1[0x10] = fVar7;
    pfVar1[0x11] = fVar8;
  }
  pfVar1[8] = 0.0;
  pfVar1[7] = 0.0;
  pfVar1[6] = 0.0;
  pfVar1[0xb] = 0.0;
  pfVar1[10] = 0.0;
  pfVar1[9] = 0.0;
  pfVar1 = (float *)(param_3[1] * 100 + *(int *)(param_3[4] + 0xc));
  fVar6 = fVar3 + fVar6;
  fVar7 = fVar4 + fVar7;
  *pfVar1 = fVar6;
  pfVar1[1] = fVar7;
  fVar8 = fVar5 + fVar8;
  pfVar1[2] = fVar8;
  pfVar1[5] = 0.0;
  pfVar1[4] = 0.0;
  pfVar1[3] = 0.0;
  if (pfVar1[0xd] != 0.0) {
    pfVar1[0xf] = fVar6;
    pfVar1[0x10] = fVar7;
    pfVar1[0x11] = fVar8;
  }
  pfVar1[8] = 0.0;
  pfVar1[7] = 0.0;
  pfVar1[6] = 0.0;
  pfVar1[0xb] = 0.0;
  pfVar1[10] = 0.0;
  pfVar1[9] = 0.0;
  pfVar1 = (float *)(param_3[2] * 100 + *(int *)(param_3[4] + 0xc));
  fVar6 = fVar3 + fVar6;
  fVar7 = fVar4 + fVar7;
  *pfVar1 = fVar6;
  pfVar1[1] = fVar7;
  fVar8 = fVar5 + fVar8;
  pfVar1[2] = fVar8;
  pfVar1[5] = 0.0;
  pfVar1[4] = 0.0;
  pfVar1[3] = 0.0;
  if (pfVar1[0xd] != 0.0) {
    pfVar1[0xf] = fVar6;
    pfVar1[0x10] = fVar7;
    pfVar1[0x11] = fVar8;
  }
  pfVar1[8] = 0.0;
  pfVar1[7] = 0.0;
  pfVar1[6] = 0.0;
  pfVar1[0xb] = 0.0;
  pfVar1[10] = 0.0;
  pfVar1[9] = 0.0;
  pfVar1 = (float *)(param_3[3] * 100 + *(int *)(param_3[4] + 0xc));
  *pfVar1 = fVar3 + fVar6;
  pfVar1[1] = fVar4 + fVar7;
  pfVar1[2] = fVar5 + fVar8;
  pfVar1[5] = 0.0;
  pfVar1[4] = 0.0;
  pfVar1[3] = 0.0;
  if (pfVar1[0xd] != 0.0) {
    pfVar1[0xf] = fVar3 + fVar6;
    pfVar1[0x10] = fVar4 + fVar7;
    pfVar1[0x11] = fVar5 + fVar8;
  }
  pfVar1[8] = 0.0;
  pfVar1[7] = 0.0;
  pfVar1[6] = 0.0;
  pfVar1[0xb] = 0.0;
  pfVar1[10] = 0.0;
  pfVar1[9] = 0.0;
  FUN_0062cde0();
  iVar2 = FUN_0062d2e0((int)param_3);
  if (iVar2 != 0) {
    FUN_0062c7b0();
  }
  return;
}

