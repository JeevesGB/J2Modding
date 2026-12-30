// FUN_00932963 at 00932963

undefined4 FUN_00932963(undefined4 param_1,int param_2,int param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_3) {
    do {
      psVar1 = (short *)(param_2 + iVar3 * 8);
      sVar2 = FUN_0055efa6();
      *psVar1 = *psVar1 - sVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3);
  }
  return 0;
}

