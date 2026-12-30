// FUN_007c4180 at 007c4180

int FUN_007c4180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_007c3d7a(param_2,param_4,param_5,param_6);
  iVar2 = FUN_007c3d7a(param_3,param_4,param_5,iVar1 + param_6);
  return iVar2 + iVar1;
}

