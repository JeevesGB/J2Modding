// FUN_00b2ec34 at 00b2ec34

int FUN_00b2ec34(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  CComCritSecLock<class_ATL::CComCriticalSection> local_18 [8];
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  if (param_1 == (int *)0x0) {
    local_8 = -0x7ff8ffa9;
  }
  else if (*param_1 == 0) {
    local_8 = -0x7fff0001;
  }
  else if (param_4 == (int *)0x0) {
    local_8 = -0x7fffbffd;
  }
  else {
    *param_4 = 0;
    local_8 = 0;
    for (local_c = (int *)param_1[2]; local_c < (int *)param_1[3]; local_c = local_c + 1) {
      if (((*local_c != 0) && (local_10 = (undefined4 *)*local_c, local_10[2] != 0)) &&
         (iVar1 = FID_conflict__AfxIsEqualGUID(param_2,*local_10), iVar1 != 0)) {
        if (local_10[4] == 0) {
          ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
          CComCritSecLock<class_ATL::CComCriticalSection>
                    (local_18,(CComCriticalSection *)(param_1 + 4),false);
          local_8 = FUN_00b31b94();
          if (local_8 < 0) {
            ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
            ~CComCritSecLock<class_ATL::CComCriticalSection>(local_18);
            break;
          }
          if (local_10[4] == 0) {
            local_8 = (*(code *)local_10[2])(local_10[3],0x100114f0,local_10 + 4);
          }
          ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
          ~CComCritSecLock<class_ATL::CComCriticalSection>(local_18);
        }
        if (local_10[4] != 0) {
          local_8 = (*(code *)**(undefined4 **)local_10[4])(local_10[4],param_3,param_4);
        }
        break;
      }
    }
    if ((*param_4 == 0) && (local_8 == 0)) {
      local_8 = -0x7ffbfeef;
    }
  }
  return local_8;
}

