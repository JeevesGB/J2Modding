// FUN_005bc330 at 005bc330

undefined4 * FUN_005bc330(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar3 = param_1;
    if (param_1 != 0) {
      InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
    }
    puVar2 = FUN_005bc000(puVar2,iVar3,param_2,param_3,param_4);
  }
  if (param_1 != 0) {
    FUN_0056f130();
  }
  return puVar2;
}

