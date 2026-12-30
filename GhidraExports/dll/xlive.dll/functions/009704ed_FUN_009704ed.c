// FUN_009704ed at 009704ed

void __thiscall FUN_009704ed(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x20) != 0) {
    FUN_0096e8f7(param_2 + 0x1c);
  }
  if (*(HANDLE *)(param_1 + 0x18) != (HANDLE)0xffffffff) {
    CancelIo(*(HANDLE *)(param_1 + 0x18));
  }
  iVar1 = *(int *)(param_2 + 0x634);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x52c);
    if (iVar1 != 0) {
      FUN_009b269f(iVar1);
    }
    FUN_009b269f(*(int *)(param_2 + 0x634));
  }
  FUN_009b269f(param_2);
  return;
}

