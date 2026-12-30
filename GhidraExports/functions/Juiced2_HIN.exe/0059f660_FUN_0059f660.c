// FUN_0059f660 at 0059f660

void FUN_0059f660(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 undefined4 param_6,float param_7,float param_8,float param_9)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = FUN_00571db0();
  uVar3 = 0x59f684;
  iVar2 = FUN_0056e300(0x84,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_0059e500(param_1,param_2,param_3,param_4,param_5,uVar3,param_7,param_8,param_9);
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

