// FUN_007cbf79 at 007cbf79

int FUN_007cbf79(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = FUN_007cbddf(param_1);
  iVar3 = 0;
  iVar2 = param_1;
  while( true ) {
    if (iVar4 < 0) {
      return iVar3;
    }
    uVar5 = FUN_007cbdbb(iVar2,param_2 - iVar3);
    if ((int)uVar5 != 0) break;
    iVar1 = iVar3 + (int)((ulonglong)uVar5 >> 0x20);
    if (param_2 < iVar1) {
      return iVar3;
    }
    iVar2 = iVar1 + param_1;
    iVar4 = FUN_007cbddf(iVar2);
    iVar3 = iVar1;
  }
  return iVar3;
}

