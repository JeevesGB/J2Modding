// FUN_00522874 at 00522874

void FUN_00522874(int param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  param_1 = 0;
  iVar1 = (**(code **)(*(int *)*in_EAX + 0x40))();
  if (iVar1 == 0) {
    param_1 = (**(code **)(*(int *)*in_EAX + 0x38))();
  }
  local_8 = *(undefined4 *)(iVar2 + 0xc);
  (**(code **)(*(int *)*in_EAX + 0x20))(&local_8,4);
  iVar1 = *(int *)(*(int *)(iVar2 + 8) + 8);
  if (iVar1 != *(int *)(iVar2 + 8)) {
    do {
      FUN_0052245a(*(int *)(iVar1 + 0x14));
      iVar1 = FUN_0040ce35();
    } while (iVar1 != *(int *)(iVar2 + 8));
  }
  iVar2 = (**(code **)(*(int *)*in_EAX + 0x40))();
  if (iVar2 == 0) {
    local_c = (**(code **)(*(int *)*in_EAX + 0x38))();
    local_c = local_c - param_1;
    (**(code **)(*(int *)*in_EAX + 0x20))(&local_c,4);
  }
  return;
}

