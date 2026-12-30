// FUN_009c37fc at 009c37fc

int FUN_009c37fc(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_00946df0(u_AsyncTaskManager0_00a6b198,&local_8);
  if (((-1 < iVar1) && (iVar1 = FUN_00938c90(param_1,local_8), -1 < iVar1)) &&
     (iVar1 = FUN_0093e5b3(local_8,param_2), -1 < iVar1)) {
    *(undefined4 *)(*param_2 + 8) = param_1;
    *(undefined4 *)(*param_2 + 0xc) = param_3;
    *(undefined4 *)(*param_2 + 0x28) = param_4;
    iVar1 = 0;
  }
  return iVar1;
}

