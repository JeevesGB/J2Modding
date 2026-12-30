// FUN_004d0e38 at 004d0e38

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_004d0e38(undefined4 param_1,char *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int *piVar3;
  
  piVar1 = FUN_00571db0();
  piVar3 = (int *)0x0;
  iVar2 = FUN_0056e300(0x34,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_004d043d(param_3,param_2);
  }
  _DAT_00772c0c = (int)param_4;
  (**(code **)(*(int *)(*(int *)(*piVar3 + 4) + (int)piVar3) + 4))();
  iVar2 = FUN_004d1876();
  FUN_004d1e33(extraout_ECX,iVar2);
  return piVar3;
}

