// FUN_00458107 at 00458107

void FUN_00458107(void)

{
  undefined4 *in_EAX;
  int iVar1;
  int unaff_EDI;
  undefined4 local_8;
  
  (**(code **)(*(int *)*in_EAX + 0x20))();
  local_8 = 3;
  iVar1 = unaff_EDI;
  do {
    iVar1 = iVar1 + 4;
    (**(code **)(*(int *)*in_EAX + 0x20))(iVar1,4);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  iVar1 = 0;
  do {
    (**(code **)(*(int *)*in_EAX + 0x20))(unaff_EDI + 0x10 + iVar1,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  FUN_00409ee1();
  return;
}

