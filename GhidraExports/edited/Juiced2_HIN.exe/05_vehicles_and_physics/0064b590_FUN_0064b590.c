// FUN_0064b590 at 0064b590

void __fastcall FUN_0064b590(undefined4 param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *in_EAX;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar10 = *param_2 - *(float *)(param_3 + 0xe20);
  fVar11 = param_2[1] - *(float *)(param_3 + 0xe24);
  fVar12 = param_2[2] - *(float *)(param_3 + 0xe28);
  fVar1 = *(float *)(param_3 + 0xe00);
  fVar2 = *(float *)(param_3 + 0xdfc);
  fVar3 = *(float *)(param_3 + 0xe04);
  fVar4 = *(float *)(param_3 + 0xe0c);
  fVar5 = *(float *)(param_3 + 0xe10);
  fVar6 = *(float *)(param_3 + 0xe14);
  iVar9 = *(int *)(param_3 + 0xffc);
  fVar7 = *(float *)(iVar9 + 0xf8);
  fVar8 = *(float *)(iVar9 + 0xfc);
  *in_EAX = *(float *)(iVar9 + 0xf4) +
            *(float *)(param_3 + 0xdf0) * fVar11 + *(float *)(param_3 + 0xdf4) * fVar12 +
            *(float *)(param_3 + 0xdec) * fVar10;
  in_EAX[1] = fVar7 + fVar2 * fVar10 + fVar1 * fVar11 + fVar3 * fVar12;
  in_EAX[2] = fVar8 + fVar4 * fVar10 + fVar5 * fVar11 + fVar6 * fVar12;
  return;
}

