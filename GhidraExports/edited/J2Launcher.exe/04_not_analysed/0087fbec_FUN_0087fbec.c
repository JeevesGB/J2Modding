// FUN_0087fbec at 0087fbec

undefined4 __thiscall FUN_0087fbec(int param_1,void *param_2,size_t param_3,int *param_4)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  _memset(param_2,0,param_3);
  *param_4 = 0;
  if ((*(int *)(param_1 + 0x8a0) != 0) &&
     (iVar1 = (**(code **)(param_1 + 0x14))
                        (*(int *)(param_1 + 0x8a0),0,0,0,&local_c,param_2,param_3,0,0), iVar1 == 0))
  {
    *param_4 = local_8;
    return 1;
  }
  return 0;
}

