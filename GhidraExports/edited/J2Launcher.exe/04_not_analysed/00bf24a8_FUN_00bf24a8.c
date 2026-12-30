// FUN_00bf24a8 at 00bf24a8

int FUN_00bf24a8(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (pbVar1 = (byte *)(param_2 + -2 + param_1); (uint)pbVar1[1] - (uint)*pbVar1 == 1;
      pbVar1 = pbVar1 + -1) {
    uVar2 = uVar2 + 1;
  }
  if (uVar2 != *(byte *)(param_1 + -1 + param_2)) {
    return 0;
  }
  return uVar2 + 1;
}

