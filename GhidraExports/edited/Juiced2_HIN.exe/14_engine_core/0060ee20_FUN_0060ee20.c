// FUN_0060ee20 at 0060ee20

undefined4 __fastcall FUN_0060ee20(int param_1)

{
  int iVar1;
  int local_4;
  
  if (param_1 != 0) {
    local_4 = param_1;
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
    iVar1 = param_1;
    if ((*(uint *)(param_1 + 4) & 0x40000000) == 0) goto LAB_0060ee4b;
    FUN_0056f130();
  }
  iVar1 = 0;
LAB_0060ee4b:
  local_4 = iVar1;
  FUN_0060bf00(*(undefined4 *)(param_1 + 8),&local_4);
  if (iVar1 != 0) {
    FUN_0056f130();
  }
  return 1;
}

