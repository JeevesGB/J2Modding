// FUN_004d173e at 004d173e

undefined4 FUN_004d173e(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_004d1876();
  iVar1 = FUN_006748a0();
  FUN_004d1876();
  FUN_00674870();
  if ((iVar1 == 0) || ((*(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40)) / 0xec == 0)) {
    uVar4 = 0;
  }
  else {
    iVar1 = FUN_00675cd0(param_2);
    FUN_004d1876();
    iVar1 = iVar1 + -1;
    iVar2 = FUN_004d0353();
    FUN_00674840(iVar2,iVar1);
    FUN_004d1876();
    FUN_004d1876();
    FUN_004d1876();
    uVar4 = 0;
    iVar1 = 1;
    piVar3 = (int *)FUN_004d0353();
    FUN_00674a50(piVar3,iVar1,uVar4);
    FUN_0042a3f5(param_1 + 0x1c,param_2);
    uVar4 = 1;
  }
  return uVar4;
}

