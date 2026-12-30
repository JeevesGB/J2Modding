// FUN_0068d950 at 0068d950

void __fastcall FUN_0068d950(undefined4 param_1,int param_2,int param_3)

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
  float *pfVar10;
  float *unaff_EDI;
  float fVar11;
  float fVar12;
  float fVar13;
  
  pfVar10 = (float *)(param_2 * 0x30 +
                     *(int *)((uint)(*(uint *)(param_3 + 0x5c4) < *(uint *)(param_3 + 0x5c8)) * 0x2c
                              + 0x56c + param_3));
  iVar9 = *(int *)(param_3 + 0x5cc);
  fVar1 = pfVar10[5];
  fVar12 = *(float *)(iVar9 + 4 + param_2 * 0xc) * unaff_EDI[1];
  fVar13 = *(float *)(iVar9 + 8 + param_2 * 0xc) * unaff_EDI[2];
  fVar11 = *(float *)(iVar9 + param_2 * 0xc) * *unaff_EDI;
  fVar2 = pfVar10[6];
  fVar3 = pfVar10[4];
  fVar4 = pfVar10[10];
  fVar5 = pfVar10[7];
  fVar6 = pfVar10[9];
  fVar7 = pfVar10[8];
  fVar8 = pfVar10[0xb];
  *in_EAX = pfVar10[2] * fVar13 + pfVar10[1] * fVar12 + *pfVar10 * fVar11 + pfVar10[3];
  in_EAX[1] = fVar2 * fVar13 + fVar1 * fVar12 + fVar3 * fVar11 + fVar5;
  in_EAX[2] = fVar4 * fVar13 + fVar6 * fVar12 + fVar7 * fVar11 + fVar8;
  return;
}

