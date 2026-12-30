// FUN_00931a6b at 00931a6b

void FUN_00931a6b(int param_1,int param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
    FUN_0092cd9b(param_1,&DAT_004365b0);
  }
  else {
    if ((uVar1 & 4) != 0) goto LAB_00931a99;
    if ((uVar1 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) goto LAB_00931a99;
    }
    else {
      FUN_0092cdbc(param_1,&DAT_004365b0);
    }
  }
  if (param_3 == 5.60519e-45) {
    FUN_00930d2d(iVar3,&param_1,4);
    iVar5 = FUN_00931684(iVar3,0);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = FUN_00930ce2();
    if (iVar5 == 0) {
      return;
    }
    if (iVar4 == 0) {
      FUN_0092cd9b(iVar3,&DAT_004365b0);
      return;
    }
    if ((*(uint *)(iVar4 + 8) & 0x800) != 0) {
      fVar2 = (float)iVar5;
      if (iVar5 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (500.0 < ABS(fVar2 - 45455.0)) {
        param_3 = (float)iVar5;
        FUN_0092cdbc(iVar3,&DAT_004365b0);
        return;
      }
    }
    param_3 = (float)iVar5;
    if (iVar5 < 0) {
      param_3 = param_3 + 4.2949673e+09;
    }
    param_3 = param_3 / 100000.0;
    *(float *)(iVar3 + 0x130) = param_3;
    FUN_00935bec(iVar3,iVar4,(double)param_3);
    return;
  }
LAB_00931a99:
  FUN_0092cdbc(iVar3,&DAT_004365b0);
  FUN_00931684(iVar3,param_3);
  return;
}

