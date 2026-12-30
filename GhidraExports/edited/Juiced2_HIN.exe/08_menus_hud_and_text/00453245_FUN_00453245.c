// FUN_00453245 at 00453245

void FUN_00453245(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
  piVar1 = (int *)(in_EAX * 0x28 + 0xc + param_1);
  iVar2 = *(int *)(*piVar1 + 0x2c);
  if (iVar2 == iVar3) {
    piVar1[3] = 0;
    piVar1[5] = 0;
  }
  else {
    pfVar4 = (float *)FUN_0040e148(iVar3);
    pfVar5 = (float *)FUN_0040e148(iVar2);
    fVar6 = FUN_0040d196((pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                         (pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
                         (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4));
    if (((float10)3000.0 <= fVar6) || (piVar1[2] != 0)) {
      piVar1[1] = 0;
    }
    else {
      if (piVar1[1] == 0) {
        piVar1[4] = 0x40400000;
      }
      piVar1[1] = 1;
      if (*(int *)(iVar2 + 0x2b0) != 0) {
        piVar1[4] = 0x3f400000;
      }
    }
    if (piVar1[2] != 0) {
      piVar1[4] = 0;
    }
    fVar8 = (float)piVar1[4] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    piVar1[4] = (int)fVar8;
    fVar7 = 0.0;
    if ((0.0 <= fVar8) && (fVar7 = 10.0, fVar8 <= 10.0)) {
      fVar7 = fVar8;
    }
    piVar1[4] = (int)fVar7;
    if (0.75 <= fVar7) {
      if (fVar7 <= 2.775) {
        piVar1[3] = 0x3f400000;
      }
      else {
        piVar1[3] = (int)((3.0 - fVar7) * 3.3333333);
      }
    }
    else {
      piVar1[3] = (int)fVar7;
    }
  }
  return;
}

