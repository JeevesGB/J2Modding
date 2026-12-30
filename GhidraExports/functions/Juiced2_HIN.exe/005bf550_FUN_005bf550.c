// FUN_005bf550 at 005bf550

undefined4 FUN_005bf550(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = FUN_00571db0();
  iVar4 = 0;
  iVar2 = FUN_0056e300(0x24,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_005cd2c0();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      InterlockedExchangeAdd(param_1 + 1,0x4000);
    }
    uVar3 = FUN_005bf4e0(piVar1,param_2,param_3,iVar4);
  }
  if (param_1 != (int *)0x0) {
    FUN_0056f130();
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return uVar3;
}

