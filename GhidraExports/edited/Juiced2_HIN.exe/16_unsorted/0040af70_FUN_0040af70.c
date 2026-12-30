// FUN_0040af70 at 0040af70

undefined4 *
FUN_0040af70(undefined4 *param_1,int *param_2,undefined4 param_3,int param_4,byte param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param_1[1] = 0x4001;
  *param_1 = CachedWorld::vftable;
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x68,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0041c407();
  }
  iVar1 = DAT_007a08e8;
  param_1[2] = 0;
  param_1[3] = iVar3;
  FUN_005c5690(param_4,iVar1 + 4,3,param_2,iVar3,param_5);
  return param_1;
}

