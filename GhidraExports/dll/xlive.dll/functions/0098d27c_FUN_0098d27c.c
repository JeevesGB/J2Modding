// FUN_0098d27c at 0098d27c

int __thiscall FUN_0098d27c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  if ((*(int *)(param_1 + 0x48) == -1) && (*(char *)(param_1 + 0x14) == '\0')) {
    FUN_0098c7d7();
    FUN_0098ce62();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
  if ((*(char *)(param_1 + 0x38) != '\0') && (param_2 != 0)) {
    iVar2 = param_1 + 0xf4;
    if (param_2 != -0x1f82f) {
      iVar2 = param_1 + 0xb0;
    }
    iVar1 = FUN_0099e5c7((char *)(param_1 + 0x38),param_2);
    if (iVar1 < 0) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

