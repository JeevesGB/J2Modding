// FUN_004580b7 at 004580b7

void FUN_004580b7(void)

{
  undefined4 *in_EAX;
  int iVar1;
  int unaff_EDI;
  undefined4 local_8;
  
  (**(code **)(*(int *)*in_EAX + 0x14))();
  local_8 = 3;
  iVar1 = unaff_EDI;
  do {
    iVar1 = iVar1 + 4;
    (**(code **)(*(int *)*in_EAX + 0x14))(iVar1,4);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar1 = 0;
  do {
    (**(code **)(*(int *)*in_EAX + 0x14))(unaff_EDI + 0x10 + iVar1,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  FUN_00409e7a();
  return;
}

