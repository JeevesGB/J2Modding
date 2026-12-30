// FUN_005190d4 at 005190d4

void FUN_005190d4(int param_1)

{
  undefined4 *puVar1;
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  
  *(undefined4 *)(param_1 + 0xb10) = 0;
  *(undefined4 *)(param_1 + 0xb18) = 0;
  *(undefined4 *)(param_1 + 0xb14) = 0;
  puVar1 = (undefined4 *)(param_1 + 8);
  local_c = 0x76;
  do {
    local_10 = 0;
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    FUN_004181f5();
    FUN_0042a282((int)local_14);
    puVar1 = puVar1 + 4;
    local_c = local_c + -1;
  } while (local_c != 0);
  *(undefined4 *)(param_1 + 0xb1c) = 0;
  return;
}

