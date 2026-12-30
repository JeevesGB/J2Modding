// FUN_0040e057 at 0040e057

void __fastcall FUN_0040e057(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float *in_EAX;
  
  iVar14 = *(int *)(param_1 + 0xffc);
  fVar1 = *(float *)(iVar14 + 0xfc);
  fVar2 = *(float *)(iVar14 + 0xf8);
  fVar3 = *(float *)(param_1 + 0xdd0);
  fVar4 = *(float *)(iVar14 + 0xf4);
  fVar5 = *(float *)(param_1 + 0xdcc);
  fVar6 = *(float *)(param_1 + 0xdd4);
  fVar7 = *(float *)(param_1 + 0xddc);
  fVar8 = *(float *)(param_1 + 0xdd8);
  fVar9 = *(float *)(param_1 + 0xde0);
  fVar10 = *(float *)(param_1 + 0xde4);
  fVar11 = *(float *)(param_1 + 0xe28);
  fVar12 = *(float *)(param_1 + 0xde8);
  fVar13 = *(float *)(param_1 + 0xe24);
  *in_EAX = *(float *)(param_1 + 0xe20) -
            (*(float *)(param_1 + 0xdc0) * fVar2 + *(float *)(param_1 + 0xdc4) * fVar1 +
             *(float *)(param_1 + 0xdbc) * fVar4 + *(float *)(param_1 + 0xdc8));
  in_EAX[1] = fVar13 - (fVar5 * fVar4 + fVar3 * fVar2 + fVar6 * fVar1 + fVar8);
  in_EAX[2] = fVar11 - (fVar7 * fVar4 + fVar9 * fVar2 + fVar10 * fVar1 + fVar12);
  return;
}

