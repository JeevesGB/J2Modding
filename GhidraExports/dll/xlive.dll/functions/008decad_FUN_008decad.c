// FUN_008decad at 008decad

uint __thiscall
FUN_008decad(LPCRITICAL_SECTION param_1,uint param_2,PRTL_CRITICAL_SECTION_DEBUG param_3,
            ULONG_PTR param_4)

{
  int iVar1;
  uint uVar2;
  ULONG_PTR *pUVar3;
  
  if (param_2 == 0) {
    param_2 = -0x7ff8ffa9;
  }
  else {
    uVar2 = **(uint **)((-(uint)(*(int *)(param_2 + 0x200) != 0) & param_2) + 8);
    param_1[0xb97].SpinCount = param_4;
    if (uVar2 < 0x191) {
      if (uVar2 == 0) {
        param_2 = -0x7ff8ffa9;
      }
      else {
        EnterCriticalSection(param_1);
        if (param_1[5].RecursionCount == 0) {
          param_2 = FUN_008dbd69(param_1,uVar2);
          uVar2 = 0;
          if ((int)param_2 < 0) {
            FUN_008dea78();
          }
          else {
            param_1[5].DebugInfo = param_3;
            if (((DAT_00ab5508 != (int *)0x0) &&
                (iVar1 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar1 != 0)) &&
               (param_1[0xb97].SpinCount != 0)) {
              pUVar3 = &param_1[0xb09].SpinCount;
              do {
                if ((short)*pUVar3 != -1) {
                  FUN_008e0f03(uVar2,0,0,1);
                }
                uVar2 = uVar2 + 1;
                pUVar3 = (ULONG_PTR *)((int)pUVar3 + 2);
              } while (uVar2 < 4);
            }
          }
        }
        else {
          param_2 = -0x7fffbffb;
        }
        LeaveCriticalSection(param_1);
      }
    }
    else {
      param_2 = -0x7feadff2;
    }
  }
  return param_2;
}

