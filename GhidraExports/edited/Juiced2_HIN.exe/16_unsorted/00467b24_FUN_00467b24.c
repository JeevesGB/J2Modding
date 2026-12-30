// FUN_00467b24 at 00467b24

void FUN_00467b24(void)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar6;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float local_10;
  float local_c;
  float local_8;
  
  iVar4 = FUN_00486195();
  if (iVar4 != 0) {
    piVar5 = (int *)FUN_00409b80();
    iVar4 = *piVar5;
    iVar6 = extraout_ECX;
    if (iVar4 != 0) {
      FUN_0056f0c0();
      iVar6 = extraout_ECX_00;
    }
    piVar5 = FUN_00414bc8(iVar6);
    local_8 = *(float *)(*(int *)(*piVar5 + 0x14) + 8);
    FUN_00414bc8(extraout_ECX_01);
    fVar7 = FUN_004582a5();
    fVar1 = *(float *)(*(int *)(iVar4 + 0x14) + 0x14);
    local_c = (float)((float10)local_8 / fVar7);
    fVar3 = (float)(int)fVar1;
    if ((int)fVar1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_10 = fVar1;
    local_8 = (float)FUN_00497caa(iVar4,fVar3 * local_c);
    FUN_00414bc8(extraout_ECX_02);
    fVar7 = FUN_004582a5();
    fVar8 = (float10)(int)local_8;
    if ((int)local_8 < 0) {
      fVar8 = fVar8 + (float10)4.2949673e+09;
    }
    fVar9 = (float10)(int)fVar1;
    if ((int)fVar1 < 0) {
      fVar9 = fVar9 + (float10)4.2949673e+09;
    }
    local_8 = (float)((fVar8 / fVar9) * fVar7);
    local_10 = fVar1;
    piVar5 = FUN_00414bc8(extraout_ECX_03);
    uVar2 = *(uint *)(*piVar5 + 0xc);
    FUN_0048a2bd(local_8,uVar2,&local_10,&local_8);
    FUN_00497e88(local_c,uVar2,local_10,local_8);
    FUN_00499328();
  }
  return;
}

