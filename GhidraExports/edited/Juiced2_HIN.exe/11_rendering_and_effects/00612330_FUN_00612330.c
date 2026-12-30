// FUN_00612330 at 00612330

uint * FUN_00612330(uint *param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7,int *param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  
  uVar1 = (param_2 >> 0x10) + 1;
  pvVar3 = (void *)(param_2 & 0xffff);
  if (uVar1 == 6) {
    FUN_00612f00(param_1,pvVar3,param_4,param_5,param_6,param_7,param_8,param_9);
    return param_1;
  }
  if (1 < uVar1) {
    FUN_00613070(param_1,pvVar3,param_3,uVar1,param_4,param_5,param_6,param_7,param_8,param_9);
    return param_1;
  }
  FUN_005d2360();
  FUN_0056e550();
  FUN_0056e7d0();
  iVar2 = FUN_0056e950(0xb8);
  if (iVar2 != 0) {
    FUN_006116f0(pvVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  *param_1 = param_2;
  if (param_2 != 0) {
    InterlockedIncrement((LONG *)(param_2 + 4));
  }
  FUN_0056e870();
  FUN_005f8c70();
  return param_1;
}

