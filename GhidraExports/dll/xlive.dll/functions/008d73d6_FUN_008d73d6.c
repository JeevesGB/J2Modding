// FUN_008d73d6 at 008d73d6

void __thiscall FUN_008d73d6(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  LPCRITICAL_SECTION local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0055ab46(&local_14);
  local_c = (LPCRITICAL_SECTION)(param_1 + 0x254);
  EnterCriticalSection(local_c);
  puVar2 = (undefined4 *)(param_1 + 500);
  for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 0x248) = local_14;
  *(undefined4 *)(param_1 + 0x24c) = local_10;
  LeaveCriticalSection(local_c);
  FUN_0045228a();
  return;
}

