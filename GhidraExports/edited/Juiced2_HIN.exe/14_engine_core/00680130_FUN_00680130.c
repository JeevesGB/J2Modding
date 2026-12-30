// FUN_00680130 at 00680130

void FUN_00680130(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_EAX;
  uint uVar3;
  
  *in_EAX = jetAnimation::vftable;
  FUN_006801b0();
  iVar2 = in_EAX[0x51];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    in_EAX[0x51] = 0;
  }
  if (in_EAX[0xb] != 0) {
    FUN_0056e3b0(in_EAX[0xb]);
  }
  if (in_EAX[7] != 0) {
    FUN_0056e3b0(in_EAX[7]);
  }
  *in_EAX = jet::public_interface::IInterface::vftable;
  return;
}

