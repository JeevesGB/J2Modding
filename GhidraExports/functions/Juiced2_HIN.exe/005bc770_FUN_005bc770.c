// FUN_005bc770 at 005bc770

undefined4 FUN_005bc770(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x1c,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = param_1;
    if (param_1 != 0) {
      InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
    }
    uVar3 = FUN_005bc3a0(iVar2,param_2,param_3,param_4);
  }
  if (param_1 != 0) {
    FUN_0056f130();
  }
  return uVar3;
}

