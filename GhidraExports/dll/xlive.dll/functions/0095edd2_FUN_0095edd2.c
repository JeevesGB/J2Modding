// FUN_0095edd2 at 0095edd2

undefined4 __fastcall FUN_0095edd2(int param_1)

{
  int iVar1;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  if (iVar1 != 0) {
    local_8 = param_1;
    FUN_00928ae9(iVar1);
    *(int *)(param_1 + 0xf4) = 0;
  }
  local_8 = 0;
  FUN_00959e88(&local_8);
  if (local_8 != 0) {
    FUN_00927a52(local_8);
    *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) | 0x8000;
  }
  return 0;
}

