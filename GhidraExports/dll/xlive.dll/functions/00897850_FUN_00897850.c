// FUN_00897850 at 00897850

void __fastcall FUN_00897850(int param_1)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  short local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x448) == 0) {
    FUN_008925a3(local_28);
    *(uint *)(param_1 + 0x448) = (uint)(local_28[0] != 0);
    if ((local_28[0] != 0) != 0) {
      local_2c = FUN_00883e75(*(undefined4 *)(param_1 + 0x430),local_28);
      goto LAB_008978ac;
    }
  }
  local_2c = 0;
LAB_008978ac:
  if (-1 < local_2c) {
    if (*(int *)(param_1 + 0x444) == 0) {
      local_30 = 0;
      local_34 = 0;
      FUN_008925de(&local_30,&local_34);
      *(uint *)(param_1 + 0x444) = (uint)(local_30 != 0);
      if ((local_30 != 0) != 0) {
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        FUN_0087dcf1(&local_40,L"memory://%X,%X",local_30,local_34);
        local_2c = FUN_00939cff(*(undefined4 *)(param_1 + 0x428),local_40);
        FUN_0087cfb6();
      }
    }
    if (((-1 < local_2c) && (*(int *)(param_1 + 0x448) != 0)) && (*(int *)(param_1 + 0x444) != 0)) {
      local_2c = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
      *(uint *)(param_1 + 0x43c) = (uint)(local_2c < 0);
    }
  }
  FUN_0045228a();
  return;
}

