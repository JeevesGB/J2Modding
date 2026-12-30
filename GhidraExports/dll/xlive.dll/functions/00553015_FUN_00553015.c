// FUN_00553015 at 00553015

void __fastcall FUN_00553015(LPCRITICAL_SECTION param_1)

{
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  LONG *pLVar3;
  uint uVar4;
  LPCRITICAL_SECTION p_Var5;
  LPCRITICAL_SECTION local_8;
  
  local_8 = param_1;
  iVar2 = FUN_00543057(0x14100000,0x640,&local_8);
  if (-1 < iVar2) {
    EnterCriticalSection(param_1);
    uVar4 = 0;
    p_Var5 = local_8;
    p_Var1 = param_1;
    if (param_1[0x43].SpinCount != 0) {
      do {
        pLVar3 = &p_Var1[1].RecursionCount;
        if (((char)*pLVar3 != '\0') && ((char)*pLVar3 != ' ')) {
          p_Var5->DebugInfo = p_Var1[1].DebugInfo;
          p_Var5->LockCount = p_Var1[1].LockCount;
          p_Var5->RecursionCount = *pLVar3;
          p_Var5->OwningThread = p_Var1[1].OwningThread;
          p_Var5->LockSemaphore = p_Var1[1].LockSemaphore;
          p_Var5->SpinCount = p_Var1[1].SpinCount;
          *(undefined1 *)&p_Var5[1].DebugInfo = *(undefined1 *)&p_Var1[2].DebugInfo;
          p_Var5 = (LPCRITICAL_SECTION)&p_Var5[1].RecursionCount;
        }
        uVar4 = uVar4 + 1;
        p_Var1 = (LPCRITICAL_SECTION)pLVar3;
      } while (uVar4 < param_1[0x43].SpinCount);
    }
    LeaveCriticalSection(param_1);
    if (p_Var5 != local_8) {
      pLVar3 = &param_1[0x45].RecursionCount;
      uVar4 = *pLVar3;
      *pLVar3 = *pLVar3 + 1;
      param_1[0x45].OwningThread =
           (HANDLE)((int)param_1[0x45].OwningThread + (uint)(0xfffffffe < uVar4));
      FUN_0055b9cb(0x10,0,0,0,*pLVar3,param_1[0x45].OwningThread,local_8,(int)p_Var5 - (int)local_8)
      ;
    }
    FUN_005430c2(local_8);
  }
  return;
}

