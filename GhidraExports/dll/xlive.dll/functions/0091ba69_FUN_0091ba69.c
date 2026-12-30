// FUN_0091ba69 at 0091ba69

int FUN_0091ba69(int param_1,float param_2,float *param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  
  pfVar2 = param_3;
  uVar1 = param_2;
  if ((((param_3 == (float *)0x0) || (param_1 == 0)) || (SUB42(param_2,0) == 0)) ||
     (SUB42(param_2,0) == -2)) {
    iVar3 = -0x7ff8ffa9;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
    param_2 = 0.0;
    param_3 = (float *)0x0;
    iVar3 = FUN_0091b760(uVar1,&param_2,&param_3);
    if ((iVar3 == 0) || (*(char *)(iVar3 + 0x1c) == '\0')) {
      iVar3 = (**(code **)(*DAT_00ab5d54 + 0x18))
                        (DAT_00ab5d54,*(undefined4 *)((int)param_3 + 0x24),uVar1,pfVar2);
      if (iVar3 < 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
        return iVar3;
      }
    }
    else {
      FUN_0091ab2c(iVar3,(int)param_3 + 0xe0,pfVar2);
      iVar3 = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab5d30);
    pfVar2[3] = param_2 + pfVar2[3];
    pfVar2[1] = pfVar2[1] + param_2;
    fVar4 = (float10)FUN_00918a19(pfVar2[4]);
    pfVar2[4] = (float)fVar4;
    if (pfVar2[2] <= 0.0) {
      fVar4 = (float10)floorf(pfVar2[2]);
    }
    else {
      fVar4 = (float10)FUN_00918a19();
    }
    pfVar2[2] = (float)fVar4;
    if (pfVar2[3] <= 0.0) {
      fVar4 = (float10)floorf(pfVar2[3]);
    }
    else {
      fVar4 = (float10)FUN_00918a19();
    }
    pfVar2[3] = (float)fVar4;
    if (*pfVar2 <= 0.0) {
      fVar4 = (float10)FUN_00918a19(*pfVar2);
    }
    else {
      fVar4 = (float10)floorf(*pfVar2);
    }
    *pfVar2 = (float)fVar4;
    if (pfVar2[1] <= 0.0) {
      fVar4 = (float10)FUN_00918a19(pfVar2[1]);
    }
    else {
      fVar4 = (float10)floorf(pfVar2[1]);
    }
    pfVar2[1] = (float)fVar4;
  }
  return iVar3;
}

