// FUN_0094ba42 at 0094ba42

undefined4 __thiscall FUN_0094ba42(undefined4 *param_1,short *param_2,int param_3,int *param_4)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_1[1];
  param_1[1] = 0;
  FUN_0094ba12();
  if (param_2 == (short *)0x0) {
    FUN_00936e40(uVar4);
LAB_0094bb20:
    uVar4 = 0;
  }
  else {
    if (param_3 < 0) {
      psVar2 = param_2;
      do {
        sVar1 = *psVar2;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
      param_3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
    }
    if (param_3 + 1U < 0x7fffffff) {
      iVar3 = (param_3 + 1U) * 2;
      psVar2 = (short *)FUN_00936e15(iVar3);
      *param_1 = psVar2;
      if (psVar2 != (short *)0x0) {
        param_1[7] = 0;
        param_1[6] = iVar3;
        while (0 < param_3) {
          if (*param_2 == 0) break;
          if ((*param_2 == 0xd) && (param_2[1] == 10)) {
            param_2 = param_2 + 1;
          }
          sVar1 = *param_2;
          if (((sVar1 == 10) || (param_4 == (int *)0x0)) || (*param_4 == 0)) {
LAB_0094baf5:
            *psVar2 = sVar1;
            psVar2 = psVar2 + 1;
            param_3 = param_3 + -1;
            param_1[7] = param_1[7] + 1;
          }
          else {
            iVar3 = FUN_0094b12b(sVar1);
            if (iVar3 != 0) goto LAB_0094baf5;
          }
          param_2 = param_2 + 1;
        }
        *psVar2 = 0;
        FUN_00936e40(uVar4);
        param_1[2] = 1;
        param_1[4] = 1;
        goto LAB_0094bb20;
      }
    }
    uVar4 = 0x8007000e;
  }
  return uVar4;
}

