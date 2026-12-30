// FUN_00601570 at 00601570

void FUN_00601570(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint in_EAX;
  float *pfVar2;
  
  iVar1 = param_1;
  if (1 < (int)(param_2 - param_1) / 0xdc) {
    FUN_00602010(param_1);
  }
  if (param_2 < in_EAX) {
    param_1 = ((in_EAX - param_2) - 1) / 0xdc + 1;
    pfVar2 = (float *)(param_2 + 0xd4);
    do {
      if (pfVar2[-0x33] == *(float *)(iVar1 + 8)) {
        if (pfVar2[1] == *(float *)(iVar1 + 0xd8)) {
          if (*pfVar2 <= *(float *)(iVar1 + 0xd4) && *(float *)(iVar1 + 0xd4) != *pfVar2)
          goto LAB_006015f4;
        }
        else if (pfVar2[1] < *(float *)(iVar1 + 0xd8)) {
LAB_006015f4:
          FUN_0060b860();
          FUN_00601af0(iVar1,param_2);
        }
      }
      else if ((uint)pfVar2[-0x33] < (uint)*(float *)(iVar1 + 8)) goto LAB_006015f4;
      pfVar2 = pfVar2 + 0x37;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  FUN_00601b80(iVar1,param_3);
  return;
}

