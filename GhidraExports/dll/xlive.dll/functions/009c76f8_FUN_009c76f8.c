// FUN_009c76f8 at 009c76f8

undefined4 __thiscall FUN_009c76f8(int param_1,int *param_2,undefined4 *param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  psVar3 = (short *)(param_1 + 0xc);
  sVar1 = *psVar3;
  iVar2 = *param_2;
  iVar4 = iVar2;
  if (sVar1 == 0) {
LAB_009c7725:
    psVar3 = (short *)(param_1 + 0x4c);
    if (*psVar3 != 0) {
      if (((sVar1 != 0) && (iVar2 == 1)) || (iVar2 == 0)) goto LAB_009c7716;
      iVar4 = iVar4 + -1;
    }
    if ((-1 < iVar4) && (iVar4 < *(int *)(param_1 + 0x660))) {
      *param_3 = 1;
      iVar2 = *(int *)(*(int *)(param_1 + 0x65c) + iVar4 * 4);
      if (*(short *)(iVar2 + 0x28c) == 0) {
        param_2[4] = param_1 + 0x82;
        FUN_009c7210(iVar2);
      }
      else {
        FUN_009c7081(iVar2);
        param_2[4] = iVar2 + 0x28c;
      }
    }
  }
  else {
    if (iVar2 != 0) {
      iVar4 = iVar2 + -1;
      goto LAB_009c7725;
    }
LAB_009c7716:
    *param_3 = 1;
    param_2[4] = (int)psVar3;
  }
  return 0;
}

