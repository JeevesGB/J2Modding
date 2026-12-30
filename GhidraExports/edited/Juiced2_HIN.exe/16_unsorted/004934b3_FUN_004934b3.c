// FUN_004934b3 at 004934b3

uint FUN_004934b3(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *in_EAX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  undefined4 *unaff_EDI;
  
  uVar5 = FUN_0049341f(*in_EAX);
  iVar1 = *(int *)(*in_EAX + 8);
  if (iVar1 != 0) {
    FUN_0056f0c0();
  }
  uVar6 = (*(int *)(iVar1 + 0x144) - *(int *)(iVar1 + 0x140)) / 0x70;
  iVar7 = FUN_005c1060((int *)*unaff_EDI);
  uVar9 = 0;
  if (uVar6 != 0) {
    fVar2 = (float)(int)uVar6;
    if ((int)uVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar3 = (float)iVar7;
    if (iVar7 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    pfVar8 = (float *)(*(int *)(iVar1 + 0x140) + 0x38 + uVar5 * 4);
    do {
      fVar4 = (float)(int)uVar9;
      if ((int)uVar9 < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      uVar9 = uVar9 + 1;
      *pfVar8 = (fVar4 / fVar2) * fVar3;
      pfVar8 = pfVar8 + 0x1c;
    } while (uVar9 < uVar6);
  }
  FUN_00499328();
  return uVar5;
}

