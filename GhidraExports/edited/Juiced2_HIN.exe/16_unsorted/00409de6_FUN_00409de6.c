// FUN_00409de6 at 00409de6

void FUN_00409de6(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 local_8;
  
  (**(code **)(*(int *)*unaff_ESI + 0x14))(&local_8,4);
  iVar1 = *(int *)*unaff_ESI;
  *unaff_EDI = local_8;
  (**(code **)(iVar1 + 0x14))(&local_8,4);
  iVar1 = *(int *)*unaff_ESI;
  unaff_EDI[1] = local_8;
  (**(code **)(iVar1 + 0x14))(&local_8,4);
  unaff_EDI[2] = local_8;
  return;
}

