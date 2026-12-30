// FUN_0098c21a at 0098c21a

int __thiscall FUN_0098c21a(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  uVar2 = 0;
  while (((iVar1 = *(int *)(param_1 + uVar2 * 4), iVar1 == 0 || (*(int *)(iVar1 + 8) != param_2)) ||
         (*(int *)(iVar1 + 0xc) != param_3))) {
    uVar2 = uVar2 + 1;
    if (3 < uVar2) {
LAB_0098c25e:
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
      return iVar3;
    }
  }
  iVar3 = *(int *)(param_1 + uVar2 * 4);
  InterlockedIncrement((LONG *)(iVar3 + 0x4c));
  goto LAB_0098c25e;
}

