// FUN_0046015b at 0046015b

void __fastcall FUN_0046015b(int *param_1)

{
  float fVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar2 = 0;
  if (param_1[0xa5] != 0) {
    fVar1 = (float)param_1[0xa4];
    param_1[0xa4] = (int)(fVar1 + 0.033333335);
    if (fVar1 + 0.033333335 < 1.0) {
      iVar2 = 4;
      piVar3 = param_1;
      do {
        if (*piVar3 != 0) {
          FUN_005d3fd0(*piVar3,piVar3 + 0x1b,param_1[0xa4]);
        }
        piVar3 = piVar3 + 0x20;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
    FUN_0045fc70();
  }
  fVar4 = FUN_0040d196(((float)param_1[0x94] - (float)in_EAX[2]) *
                       ((float)param_1[0x94] - (float)in_EAX[2]) +
                       ((float)param_1[0x95] - (float)in_EAX[3]) *
                       ((float)param_1[0x95] - (float)in_EAX[3]) +
                       ((float)param_1[0x93] - (float)in_EAX[1]) *
                       ((float)param_1[0x93] - (float)in_EAX[1]));
  fVar5 = FUN_0040d196(((float)param_1[0x98] - (float)in_EAX[6]) *
                       ((float)param_1[0x98] - (float)in_EAX[6]) +
                       ((float)param_1[0x97] - (float)in_EAX[5]) *
                       ((float)param_1[0x97] - (float)in_EAX[5]) +
                       ((float)param_1[0x96] - (float)in_EAX[4]) *
                       ((float)param_1[0x96] - (float)in_EAX[4]));
  if (((param_1[0x92] != *in_EAX) || (DAT_0078b770 < (float)fVar4)) || (DAT_0078b770 < (float)fVar5)
     ) {
    FUN_00458177(in_EAX);
    FUN_0045fc70();
    param_1[0xa5] = 1;
    FUN_00458177(in_EAX);
    FUN_0045fc70();
    param_1[0xa4] = 0x3f800000;
    param_1[0xa5] = 0;
  }
  else {
    do {
      if (*param_1 != 0) {
        FUN_0045f95f(param_1 + 1,*param_1,iVar2);
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 0x20;
    } while (iVar2 < 4);
  }
  return;
}

