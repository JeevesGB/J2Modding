// FUN_0055c9d5 at 0055c9d5

int __thiscall FUN_0055c9d5(LPCRITICAL_SECTION param_1,void *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0xa0;
  if (param_3 != (uint *)0x0) {
    if (param_1[2].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) {
      FUN_0055c6e4();
    }
    uVar1 = *param_3;
    if (uVar1 == 0) {
      if (param_4 != (uint *)0x0) {
        *param_4 = (uint)*(ushort *)&param_1[2].OwningThread;
        iVar3 = 0;
      }
    }
    else if (param_2 != (void *)0x0) {
      *param_3 = 0;
      EnterCriticalSection(param_1);
      iVar3 = (-(uint)(param_1[3].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) & 0xfffffbda) +
              0x426;
      if (iVar3 == 0) {
        uVar2 = (uint)*(ushort *)&param_1[2].OwningThread;
        if (uVar2 < uVar1) {
          *param_3 = uVar2;
          param_3 = (uint *)uVar2;
        }
        else {
          *param_3 = uVar1;
          param_3 = (uint *)uVar1;
        }
        memcpy_s(param_2,(int)param_3 * 0x278,(void *)param_1[2].RecursionCount,(int)param_3 * 0x278
                );
        if (param_4 != (uint *)0x0) {
          *param_4 = (uint)*(ushort *)&param_1[2].OwningThread;
        }
      }
      LeaveCriticalSection(param_1);
    }
  }
  return iVar3;
}

