// FUN_0097f8c6 at 0097f8c6

undefined4 FUN_0097f8c6(undefined4 param_1,uint param_2,int param_3,short *param_4)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_005388b3(1);
  if (iVar3 < 0) {
    return 0x80070015;
  }
  iVar3 = FUN_00538809(param_1,0,0);
  if (((iVar3 == 0) || (param_2 == 0)) || (100 < param_2)) {
LAB_0097f92a:
    uVar4 = 0x80070057;
  }
  else {
    if (param_3 == 0) {
      return 0x80004003;
    }
    if (param_4 != (short *)0x0) {
      psVar1 = param_4 + 1;
      do {
        sVar2 = *param_4;
        param_4 = param_4 + 1;
      } while (sVar2 != 0);
      if (0x100 < ((int)param_4 - (int)psVar1 >> 1) + 1U) goto LAB_0097f92a;
    }
    uVar4 = 0;
  }
  return uVar4;
}

