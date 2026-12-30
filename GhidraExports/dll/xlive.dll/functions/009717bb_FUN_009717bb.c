// FUN_009717bb at 009717bb

void __thiscall FUN_009717bb(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x1c) != 0) {
    FUN_0096e8f7(param_2 + 0x18);
  }
  if (*(HANDLE *)(param_1 + 0x18) != (HANDLE)0xffffffff) {
    CancelIo(*(HANDLE *)(param_1 + 0x18));
  }
  if (*(int *)(param_2 + 0x634) != 0) {
    FUN_009b269f(*(int *)(param_2 + 0x634));
  }
  FUN_009b269f(param_2);
  return;
}

