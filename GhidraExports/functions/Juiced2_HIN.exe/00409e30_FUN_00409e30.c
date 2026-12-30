// FUN_00409e30 at 00409e30

void FUN_00409e30(void)

{
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 local_8;
  
  local_8 = *unaff_EDI;
  (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_8,4);
  local_8 = unaff_EDI[1];
  (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_8,4);
  local_8 = unaff_EDI[2];
  (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_8,4);
  return;
}

