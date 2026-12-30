// FUN_004a390e at 004a390e

void FUN_004a390e(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  int local_c;
  int local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar1 == 0) {
    local_8 = (**(code **)(*(int *)*unaff_ESI + 0x38))();
  }
  (**(code **)(*(int *)*unaff_ESI + 0x20))();
  (**(code **)(*(int *)*unaff_ESI + 0x20))(unaff_EDI + 8,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(unaff_EDI + 0xc,4);
  (**(code **)(*(int *)*unaff_ESI + 0x20))(unaff_EDI + 0x10,0x40);
  FUN_0046b632(*(undefined4 **)(unaff_EDI + 0x54),unaff_ESI);
  FUN_004f38e5(unaff_ESI,*(int **)(unaff_EDI + 0x50),1);
  iVar1 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar1 == 0) {
    local_c = (**(code **)(*(int *)*unaff_ESI + 0x38))();
    local_c = local_c - local_8;
    (**(code **)(*(int *)*unaff_ESI + 0x20))(&local_c,4);
  }
  return;
}

