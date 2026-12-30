// FUN_004b9c24 at 004b9c24

void FUN_004b9c24(float param_1,float param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float local_c;
  float local_8;
  
  FUN_0049d977();
  fVar6 = param_2 - local_8;
  iVar3 = 0;
  param_2 = 0.0;
  if ((*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24)) / 0x74 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(unaff_ESI + 0x24) + 0x10 + iVar3);
      fVar4 = (float10)(**(code **)(*piVar2 + 0x18))();
      fVar5 = (float10)(**(code **)(*piVar2 + 0x14))();
      pfVar1 = (float *)(*(int *)(unaff_ESI + 0x24) + 8 + iVar3);
      *pfVar1 = (float)(fVar5 + (float10)(param_1 - local_c));
      param_2 = (float)((int)param_2 + 1);
      pfVar1[1] = (float)(fVar4 + (float10)fVar6);
      iVar3 = iVar3 + 0x74;
    } while ((uint)param_2 <
             (uint)((*(int *)(unaff_ESI + 0x28) - *(int *)(unaff_ESI + 0x24)) / 0x74));
  }
  return;
}

