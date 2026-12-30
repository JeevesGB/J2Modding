// FUN_0094b811 at 0094b811

void __thiscall FUN_0094b811(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x90);
  if (iVar1 <= param_2) {
    if (param_2 < *(int *)(param_1 + 0x98) + iVar1) {
      return;
    }
    if (iVar1 <= param_2) {
      param_2 = (param_2 - *(int *)(param_1 + 0x98)) + 1;
    }
  }
  *(int *)(param_1 + 0x90) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  iVar1 = *(int *)(param_1 + 0xb8);
  iVar2 = iVar1 - *(int *)(param_1 + 0x98);
  if (iVar2 < *(int *)(param_1 + 0x90)) {
    *(int *)(param_1 + 0x90) = iVar2;
  }
  if (iVar1 <= *(int *)(param_1 + 0x90)) {
    *(int *)(param_1 + 0x90) = iVar1 + -1;
  }
  if (*(int *)(param_1 + 0x90) < 0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return;
}

