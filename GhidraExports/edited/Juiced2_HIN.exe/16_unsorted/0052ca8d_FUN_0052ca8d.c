// FUN_0052ca8d at 0052ca8d

undefined4 * FUN_0052ca8d(undefined4 *param_1,char *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  *param_1 = IAdObject::vftable;
  FUN_0047ef89();
  param_1[5] = 0;
  FUN_004181f5();
  iVar1 = FUN_00570020(param_2);
  piVar2 = FUN_00571db0();
  pcVar3 = (char *)FUN_0056e300(iVar1 + 1,0x10,0,0,piVar2);
  param_1[1] = pcVar3;
  FUN_00570060(pcVar3,param_2);
  (**(code **)(**(int **)(param_4 + 300) + 0x20))(0,param_1 + 3);
  FUN_005d43e0("lumTexture");
  FUN_0047f00e((int *)&param_2);
  if (param_2 != (char *)0x0) {
    FUN_0056f0d0();
  }
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  FUN_0042a282((int)&param_3);
  return param_1;
}

