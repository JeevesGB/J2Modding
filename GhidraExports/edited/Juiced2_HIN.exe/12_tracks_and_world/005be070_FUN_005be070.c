// FUN_005be070 at 005be070

undefined4 FUN_005be070(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = FUN_00571db0();
  iVar4 = 0;
  iVar2 = FUN_0056e300(0x18,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_005cd2c0();
    iVar2 = param_1;
    if (param_1 != 0) {
      InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
    }
    uVar3 = FUN_005bdf80(iVar2,param_2,param_3,iVar4);
  }
  if (param_1 != 0) {
    FUN_0056f130();
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return uVar3;
}

