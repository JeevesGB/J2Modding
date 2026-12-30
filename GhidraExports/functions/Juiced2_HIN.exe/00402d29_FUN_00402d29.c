// FUN_00402d29 at 00402d29

void FUN_00402d29(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  int local_8;
  
  iVar2 = 0;
  iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*(int *)*unaff_ESI + 0x38))();
  }
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 4,0x4b0);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(in_EAX + 0x4b4,0x4fb0);
  iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar1 == 0) {
    local_8 = (**(code **)(*(int *)*unaff_ESI + 0x38))();
    local_8 = local_8 - iVar2;
    (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_8,4);
  }
  return;
}

