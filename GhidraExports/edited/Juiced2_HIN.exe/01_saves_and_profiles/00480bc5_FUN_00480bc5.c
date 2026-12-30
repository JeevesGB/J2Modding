// FUN_00480bc5 at 00480bc5

void FUN_00480bc5(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = param_1;
  local_8 = (uint)*(ushort *)(param_1 + (uint)(*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) * 2)
  ;
  (**(code **)(*(int *)*in_EAX + 0x20))(&local_8,2);
  local_8 = (uint)*(ushort *)
                   (iVar1 + 0xc + (uint)(*(uint *)(iVar1 + 0x10) < *(uint *)(iVar1 + 0x14)) * 2);
  (**(code **)(*(int *)*in_EAX + 0x20))(&local_8,2);
  FUN_00409e30();
  FUN_00409e30();
  FUN_00409e30();
  FUN_00409e30();
  local_c = *(undefined4 *)
             (iVar1 + 0x48 + (uint)(*(uint *)(iVar1 + 0x50) < *(uint *)(iVar1 + 0x54)) * 4);
  (**(code **)(*(int *)*in_EAX + 0x20))(&local_c,4);
  param_1 = *(int *)(iVar1 + 0x58);
  (**(code **)(*(int *)*in_EAX + 0x20))(&param_1,4);
  param_1 = *(int *)(iVar1 + 0x5c);
  (**(code **)(*(int *)*in_EAX + 0x20))(&param_1,4);
  param_1 = *(int *)(iVar1 + 0x60);
  (**(code **)(*(int *)*in_EAX + 0x20))(&param_1,4);
  param_1 = *(int *)(iVar1 + 100);
  (**(code **)(*(int *)*in_EAX + 0x20))(&param_1,4);
  (**(code **)(*(int *)*in_EAX + 0x20))(iVar1 + 0x68,4);
  (**(code **)(*(int *)*in_EAX + 0x20))(iVar1 + 0x6c,4);
  (**(code **)(*(int *)*in_EAX + 0x20))(iVar1 + 0x70,4);
  (**(code **)(*(int *)*in_EAX + 0x20))(iVar1 + 0x74,4);
  (**(code **)(*(int *)*in_EAX + 0x20))(iVar1 + 0x78,1);
  return;
}

