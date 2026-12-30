// FUN_00486ea2 at 00486ea2

undefined4 FUN_00486ea2(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  
  iVar4 = *(int *)(*(int *)(in_EAX + 0xc) + 0x10);
  pfVar6 = *(float **)(iVar4 + 0x54) + (int)param_1 * 3;
  fVar1 = *pfVar6;
  if (param_1 == (float)(*(int *)(iVar4 + 0x58) + -1)) {
    param_1 = **(float **)(iVar4 + 0x54);
  }
  else {
    param_1 = pfVar6[3];
  }
  if (param_1 < fVar1) {
    piVar3 = (int *)FUN_00404687(iVar4,0);
    iVar4 = (*(int *)(*piVar3 + 0x144) - *(int *)(*piVar3 + 0x140)) / 0x70;
    fVar2 = (float)iVar4;
    if (iVar4 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    param_1 = fVar2 + param_1;
  }
  if ((param_2 < fVar1) || (param_1 <= param_2)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

