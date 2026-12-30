// FUN_0069aac0 at 0069aac0

float10 __fastcall FUN_0069aac0(int param_1)

{
  float fVar1;
  double dVar2;
  double *pdVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  float10 fVar5;
  int *piVar6;
  void *local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    return (float10)*(int *)(param_1 + 0xc);
  case 1:
    return (float10)*(float *)(param_1 + 0xc);
  case 2:
    iVar4 = FUN_0069a570();
    return (float10)iVar4;
  default:
    fVar5 = (float10)0;
    break;
  case 4:
    FUN_0069b110((void *)(param_1 + 0x14),&local_18,unaff_EDI);
    FUN_0069b110((void *)(param_1 + 0x30),&local_c,unaff_EDI);
    fVar5 = FUN_0040d196((local_10 - local_4) * (local_10 - local_4) +
                         (local_14 - local_8) * (local_14 - local_8) +
                         (local_18 - local_c) * (local_18 - local_c));
    return fVar5;
  case 5:
    FUN_0069b110((void *)(param_1 + 0x14),&local_c,unaff_EDI);
    fVar5 = FUN_0040d196(local_8 * local_8 + local_4 * local_4 + local_c * local_c);
    return fVar5;
  case 6:
    FUN_00697f90();
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6 != (int *)0x0) {
      InterlockedIncrement(piVar6 + 1);
    }
    pdVar3 = (double *)FUN_0068b9b0(local_20,piVar6);
    if (pdVar3 == (double *)0x0) {
      FUN_00499328();
      return (float10)999999.0;
    }
    fVar5 = (float10)DAT_007a0fe0;
    dVar2 = *pdVar3;
    fVar1 = *(float *)(pdVar3 + 1);
    FUN_00499328();
    return (float10)(float)((fVar5 - (float10)dVar2) * (float10)fVar1);
  case 7:
    FUN_00697f90();
    piVar6 = *(int **)(param_1 + 0x10);
    if (piVar6 != (int *)0x0) {
      InterlockedIncrement(piVar6 + 1);
    }
    iVar4 = FUN_0068b9b0(local_20,piVar6);
    if (iVar4 == 0) {
      FUN_00499328();
      return (float10)1;
    }
    iVar4 = *(int *)(iVar4 + 0x24);
    FUN_00499328();
    fVar5 = (float10)iVar4;
    if (iVar4 < 0) {
      return fVar5 + (float10)4.2949673e+09;
    }
  }
  return fVar5;
}

