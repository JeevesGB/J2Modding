// FUN_005fb7c0 at 005fb7c0

void FUN_005fb7c0(float param_1,float param_2,float param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  FUN_00627bd0(param_1,param_2,param_3);
  iVar2 = *param_4;
  iVar1 = iVar2 + 100;
  iVar2 = (uint)(*(uint *)(iVar2 + 0xc4) < *(uint *)(iVar2 + 200)) * 0x30;
  fVar4 = *(float *)(iVar2 + 8 + iVar1);
  fVar5 = *(float *)(iVar2 + 0x18 + iVar1);
  fVar6 = *(float *)(iVar2 + 0x28 + iVar1);
  *(float *)(unaff_ESI + 0x80) = fVar4 * 0.0 + param_1;
  *(float *)(unaff_ESI + 0x84) = fVar5 * 0.0 + param_2;
  *(float *)(unaff_ESI + 0x88) = fVar6 * 0.0 + param_3;
  *(float *)(unaff_ESI + 0x9c) = fVar4;
  *(float *)(unaff_ESI + 0xa0) = fVar5;
  *(float *)(unaff_ESI + 0xa4) = fVar6;
  FUN_00401148(&param_1);
  fVar6 = *(float *)(unaff_ESI + 0x88) - param_3;
  fVar5 = *(float *)(unaff_ESI + 0x84) - param_2;
  fVar4 = *(float *)(unaff_ESI + 0x80) - param_1;
  fVar3 = FUN_0040d196(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4);
  *(float *)(unaff_ESI + 0x3c) = (float)fVar3;
  return;
}

