// FUN_004bee50 at 004bee50

undefined4 FUN_004bee50(void)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EDI;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_5;
  
  local_18 = 0;
  iVar1 = (**(code **)(*(int *)*in_EAX + 0x40))();
  if (iVar1 == 0) {
    local_18 = (**(code **)(*(int *)*in_EAX + 0x38))();
  }
  local_14 = 0xd;
  do {
    FUN_004bd7d5();
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  local_1c = (*(int *)(unaff_EDI + 0x1c) - *(int *)(unaff_EDI + 0x18)) / 5;
  (**(code **)(*(int *)*in_EAX + 0x20))(&local_1c,4);
  local_14 = 0;
  if (0 < (*(int *)(unaff_EDI + 0x1c) - *(int *)(unaff_EDI + 0x18)) / 5) {
    local_10 = 0;
    do {
      iVar1 = *(int *)(unaff_EDI + 0x18) + local_10;
      local_c = 0;
      do {
        (**(code **)(*(int *)*in_EAX + 0x20))(local_c + iVar1,1);
        local_c = local_c + 1;
      } while (local_c < 5);
      local_14 = local_14 + 1;
      local_10 = local_10 + 5;
    } while (local_14 < (*(int *)(unaff_EDI + 0x1c) - *(int *)(unaff_EDI + 0x18)) / 5);
  }
  iVar1 = (*(int *)(unaff_EDI + 0x1c) - *(int *)(unaff_EDI + 0x18)) / 5;
  iVar2 = 0;
  local_5 = 0x20;
  if (iVar1 != 0xd && -1 < 0xd - iVar1) {
    do {
      local_14 = 5;
      do {
        (**(code **)(*(int *)*in_EAX + 0x20))(&local_5,1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      iVar2 = iVar2 + 1;
      local_14 = 0;
    } while (iVar2 < 0xd - (*(int *)(unaff_EDI + 0x1c) - *(int *)(unaff_EDI + 0x18)) / 5);
  }
  iVar1 = (**(code **)(*(int *)*in_EAX + 0x40))();
  if (iVar1 == 0) {
    local_14 = (**(code **)(*(int *)*in_EAX + 0x38))();
    local_14 = local_14 - local_18;
    (**(code **)(*(int *)*in_EAX + 0x20))(&local_14,4);
  }
  return 1;
}

