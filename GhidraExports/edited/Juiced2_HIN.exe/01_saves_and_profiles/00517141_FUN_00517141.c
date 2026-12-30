// FUN_00517141 at 00517141

void FUN_00517141(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int iVar2;
  int local_c;
  int local_8;
  
  iVar2 = DAT_007992bc;
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar1 == 0) {
    local_8 = (**(code **)(*(int *)*unaff_ESI + 0x38))();
  }
  iVar2 = iVar2 + 0x84;
  iVar1 = 0x19;
  do {
    FUN_0046d6f7(iVar2);
    iVar2 = iVar2 + 0xa6c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar2 == 0) {
    local_c = (**(code **)(*(int *)*unaff_ESI + 0x38))();
    local_c = local_c - local_8;
    (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_c,4);
  }
  return;
}

