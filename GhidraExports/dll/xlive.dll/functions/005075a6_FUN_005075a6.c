// FUN_005075a6 at 005075a6

void __fastcall FUN_005075a6(uint param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = param_1;
  iVar1 = FUN_00506cb2(&local_8);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x158) = 1;
    *(undefined4 *)(param_1 + 0x15c) = 1;
    *(undefined4 *)(param_1 + 0x160) = 1;
  }
  else {
    *(uint *)(param_1 + 0x158) = ~(local_8 >> 4) & 1;
    *(uint *)(param_1 + 0x15c) = ~(local_8 >> 9) & 1;
    *(uint *)(param_1 + 0x160) = ~(local_8 >> 5) & 1;
  }
  return;
}

