// FUN_0094bb29 at 0094bb29

undefined4 __thiscall FUN_0094bb29(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  
  if (param_1[2] == 0) {
    *param_2 = param_1[1];
  }
  else {
    *param_2 = 0;
    FUN_00936e40(param_1[1]);
    param_1[1] = 0;
    if (*param_1 == 0) {
      *param_2 = 0;
      param_1[2] = 0;
    }
    else {
      iVar2 = FUN_0094b938();
      iVar2 = iVar2 + param_1[7];
      iVar3 = FUN_00936e15(iVar2 * 2 + 2);
      param_1[1] = iVar3;
      if (iVar3 == 0) {
        return 0x8007000e;
      }
      psVar4 = (short *)*param_1;
      sVar1 = *psVar4;
      for (iVar3 = 0; (sVar1 != 0 && (iVar3 < iVar2)); iVar3 = iVar3 + 1) {
        if (sVar1 == 10) {
          *(undefined2 *)(param_1[1] + iVar3 * 2) = 0xd;
          iVar3 = iVar3 + 1;
          if (iVar2 <= iVar3) break;
        }
        *(short *)(param_1[1] + iVar3 * 2) = *psVar4;
        psVar4 = psVar4 + 1;
        sVar1 = *psVar4;
      }
      *(undefined2 *)(param_1[1] + iVar3 * 2) = 0;
      *param_2 = param_1[1];
      param_1[2] = 0;
    }
  }
  return 0;
}

