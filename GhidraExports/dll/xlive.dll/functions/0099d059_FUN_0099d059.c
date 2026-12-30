// FUN_0099d059 at 0099d059

int __thiscall
FUN_0099d059(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_00543057(0,param_3,param_4);
  if ((-1 < iVar1) &&
     (iVar1 = (**(code **)(*param_1 + 8))(param_2,*param_4,param_3,param_5), -1 < iVar1)) {
    return iVar1;
  }
  if (*param_4 != 0) {
    FUN_005430c2(*param_4);
    *param_4 = 0;
  }
  return iVar1;
}

