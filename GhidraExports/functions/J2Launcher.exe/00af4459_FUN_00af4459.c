// FUN_00af4459 at 00af4459

undefined4 FUN_00af4459(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_5 == 0) {
      param_5 = param_1;
    }
    if (0 < param_2) {
      do {
        iVar3 = iVar4 % param_4;
        pbVar1 = (byte *)(iVar4 + param_5);
        iVar4 = iVar4 + 1;
        *pbVar1 = *(byte *)(iVar3 + param_3) ^ pbVar1[param_1 - param_5];
      } while (iVar4 < param_2);
    }
    uVar2 = 1;
  }
  return uVar2;
}

