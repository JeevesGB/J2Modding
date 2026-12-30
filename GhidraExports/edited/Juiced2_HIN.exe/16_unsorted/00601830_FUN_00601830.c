// FUN_00601830 at 00601830

void FUN_00601830(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint in_EAX;
  float *pfVar2;
  
  iVar1 = param_1;
  if (1 < (int)(param_2 - param_1) / 0xd8) {
    FUN_00602250(param_1);
  }
  if (param_2 < in_EAX) {
    param_1 = ((in_EAX - param_2) - 1) / 0xd8 + 1;
    pfVar2 = (float *)(param_2 + 0xd4);
    do {
      if (*pfVar2 == *(float *)(iVar1 + 0xd4)) {
        if ((uint)pfVar2[-0x33] < (uint)*(float *)(iVar1 + 8)) goto LAB_006018cd;
      }
      else if (*(float *)(iVar1 + 0xd4) < *pfVar2) {
LAB_006018cd:
        FUN_0060b860();
        FUN_00601db0(iVar1,param_2);
      }
      pfVar2 = pfVar2 + 0x36;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  FUN_00601e30(iVar1,param_3);
  return;
}

