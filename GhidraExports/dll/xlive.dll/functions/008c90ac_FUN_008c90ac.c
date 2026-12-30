// FUN_008c90ac at 008c90ac

void __thiscall FUN_008c90ac(int param_1,undefined4 param_2)

{
  undefined4 local_f10 [962];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 8) != 0)) {
    local_f10[0] = 0;
    FUN_008c88c4(local_f10,0);
  }
  FUN_008c82d5(param_2);
  FUN_0045228a();
  return;
}

