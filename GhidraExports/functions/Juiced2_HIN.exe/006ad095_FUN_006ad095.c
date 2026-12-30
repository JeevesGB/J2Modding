// FUN_006ad095 at 006ad095

undefined4 __thiscall FUN_006ad095(void *this,LPTHREAD_START_ROUTINE param_1,LPVOID param_2)

{
  HANDLE hThread;
  DWORD local_8;
  
  if (*(int *)((int)this + 0x14) == 0) {
    local_8 = 0;
    hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,param_1,param_2,0,&local_8);
    *(HANDLE *)((int)this + 0x14) = hThread;
    if (hThread != (HANDLE)0x0) {
      ResumeThread(hThread);
      return 1;
    }
  }
  return 0;
}

