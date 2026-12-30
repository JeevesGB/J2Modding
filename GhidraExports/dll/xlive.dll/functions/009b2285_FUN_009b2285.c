// FUN_009b2285 at 009b2285

undefined4 __thiscall FUN_009b2285(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  if ((*(byte *)(param_1 + 0x150) & 2) == 0) {
    if (*(int *)(param_1 + 0x84) == 0) {
      piVar1 = (int *)(param_1 + 0x3c);
      do {
        if ((int *)*piVar1 == piVar1) break;
        if ((int *)*piVar1 != piVar1) {
          FUN_009ad434((int *)*piVar1);
        }
        iVar2 = FUN_009b4247();
      } while (iVar2 == 0);
    }
    else {
      iVar2 = FUN_009b1de7();
      InterlockedIncrement((LONG *)(param_1 + 4));
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  *param_2 = iVar2;
  return 0;
}

