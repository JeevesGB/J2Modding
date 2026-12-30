// FUN_004db261 at 004db261

void __thiscall FUN_004db261(int param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 0x15c) != param_2) || (*(int *)(param_1 + 0x160) != param_3)) {
    *(int *)(param_1 + 0x160) = param_3;
    *(int *)(param_1 + 0x15c) = param_2;
    if (*(int *)(param_1 + 100) != 0) {
      FUN_004df640(param_2,param_3);
    }
  }
  return;
}

