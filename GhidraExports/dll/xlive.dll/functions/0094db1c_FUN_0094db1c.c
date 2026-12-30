// FUN_0094db1c at 0094db1c

bool __thiscall FUN_0094db1c(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0x90) = param_2;
  if (param_2 < 0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  iVar1 = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0x98);
  if (iVar1 < *(int *)(param_1 + 0x90)) {
    *(int *)(param_1 + 0x90) = iVar1;
  }
  if (*(int *)(param_1 + 0x90) < 0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  FUN_0094d9ae(0);
  FUN_0094d71a();
  return *(int *)(param_1 + 0x90) != param_2;
}

