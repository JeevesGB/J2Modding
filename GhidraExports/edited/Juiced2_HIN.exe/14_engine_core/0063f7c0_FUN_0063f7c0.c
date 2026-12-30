// FUN_0063f7c0 at 0063f7c0

void __fastcall FUN_0063f7c0(ushort *param_1)

{
  undefined1 uVar1;
  int *in_EAX;
  undefined4 local_4;
  
  local_4._0_2_ = *param_1;
  if (*in_EAX != 0) {
    uVar1 = (undefined1)(ushort)local_4;
    local_4._1_1_ = (undefined1)((ushort)local_4 >> 8);
    local_4._0_2_ = CONCAT11(uVar1,local_4._1_1_);
  }
  local_4 = (uint)(ushort)local_4;
  (**(code **)(*(int *)in_EAX[1] + 0x20))(&local_4,2);
  return;
}

