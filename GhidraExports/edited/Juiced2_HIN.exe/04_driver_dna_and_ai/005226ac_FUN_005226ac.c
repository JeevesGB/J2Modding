// FUN_005226ac at 005226ac

undefined4 * __thiscall FUN_005226ac(void *this,byte param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((int)this + 8);
  *(undefined ***)this = CDNAProfile::vftable;
  iVar2 = *(int *)(*piVar1 + 8);
  if (iVar2 != *piVar1) {
    do {
      iVar2 = *(int *)(iVar2 + 0x14);
      if (iVar2 != 0) {
        FUN_00522510();
        FUN_0056e3b0(iVar2);
      }
      iVar2 = FUN_0040ce35();
    } while (iVar2 != *piVar1);
  }
  FUN_005247d0();
  FUN_005247d0();
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

