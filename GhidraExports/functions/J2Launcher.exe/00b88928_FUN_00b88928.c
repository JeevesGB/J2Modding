// FUN_00b88928 at 00b88928

long FUN_00b88928(int *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  long local_8;
  
  if (param_3 == (void **)0x0) {
    local_8 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    local_8 = 0;
    iVar1 = ATL::InlineIsEqualUnknown(param_2);
    if (iVar1 == 0) {
      local_8 = ATL::CAccessibleProxy::_InternalQueryInterface
                          ((CAccessibleProxy *)(param_1 + 2),param_2,param_3);
    }
    else {
      *param_3 = param_1;
      (**(code **)(*param_1 + 4))(param_1);
    }
  }
  return local_8;
}

