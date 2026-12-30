// FUN_00b2eaa4 at 00b2eaa4

int __thiscall FUN_00b2eaa4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  CComCritSecLock<class_ATL::CComCriticalSection> local_14 [8];
  int local_c;
  int *local_8;
  
  if (param_4 == (int *)0x0) {
    local_c = -0x7fffbffd;
  }
  else {
    local_c = 0;
    if (*(int *)(param_1 + 0x2c) != 0) {
      for (local_8 = *(int **)(param_1 + 0x2c); *local_8 != 0; local_8 = local_8 + 9) {
        if ((local_8[2] != 0) &&
           (iVar1 = FID_conflict__AfxIsEqualGUID(param_2,*local_8), iVar1 != 0)) {
          if (local_8[4] == 0) {
            ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
            CComCritSecLock<class_ATL::CComCriticalSection>
                      (local_14,(CComCriticalSection *)0x1001491c,false);
            local_c = FUN_00b31b94();
            if (local_c < 0) {
              ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
              ~CComCritSecLock<class_ATL::CComCriticalSection>(local_14);
              break;
            }
            if (local_8[4] == 0) {
              local_c = (*(code *)local_8[2])(local_8[3],0x100114f0,local_8 + 4);
            }
            ATL::CComCritSecLock<class_ATL::CComCriticalSection>::
            ~CComCritSecLock<class_ATL::CComCriticalSection>(local_14);
          }
          if (local_8[4] != 0) {
            local_c = (*(code *)**(undefined4 **)local_8[4])(local_8[4],param_3,param_4);
          }
          break;
        }
      }
    }
    if ((*param_4 == 0) && (local_c == 0)) {
      local_c = FUN_00b2ec34(0x1001490c,param_2,param_3,param_4);
    }
  }
  return local_c;
}

