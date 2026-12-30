// FUN_008c7c65 at 008c7c65

void __thiscall FUN_008c7c65(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_28 = 4;
  local_20 = FUN_009aed5e(*(undefined4 *)(param_1 + 0x18),0,0,0x1000,&local_24,&local_28);
  if (-1 < (int)local_20) {
    local_1c = *param_2;
    local_18 = param_2[1];
    local_10 = 1;
    uVar1 = (uint)(param_3 == 0) * 8 + 8;
    local_14 = uVar1 | 5;
    local_c = &local_24;
    uVar2 = FUN_004d3beb(0x138c,&local_1c,0x14);
    if (uVar2 == 0) {
      local_38 = local_24;
      local_34 = uVar1 | 1;
      local_30 = 1;
      local_2c = param_2;
      uVar2 = FUN_004d3beb(0x138d,&local_38,0x10);
      if (uVar2 == 0) goto LAB_008c7d36;
    }
    local_20 = uVar2;
    if (-1 < (int)uVar2) {
      local_20 = uVar2 & 0xffff | 0x80070000;
    }
  }
LAB_008c7d36:
  FUN_0045228a();
  return;
}

