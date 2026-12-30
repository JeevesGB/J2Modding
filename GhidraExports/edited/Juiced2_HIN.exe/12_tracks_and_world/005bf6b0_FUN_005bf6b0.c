// FUN_005bf6b0 at 005bf6b0

undefined4 * FUN_005bf6b0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = FUN_00571db0();
  iVar4 = 0;
  puVar2 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_005cd2c0();
    iVar3 = param_1;
    if (param_1 != 0) {
      InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
    }
    puVar2 = FUN_005bf5e0(puVar2,iVar3,param_2,param_3,iVar4);
  }
  if (param_1 != 0) {
    FUN_0056f130();
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return puVar2;
}

