// FUN_0062b000 at 0062b000

undefined4 * __thiscall FUN_0062b000(void *this,byte param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((int)this + -0x1e4);
  *puVar1 = CJETWheelTrack::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + -0x1e0) + 4) + 4 + (int)puVar1) =
       CJETWheelTrack::vftable;
  iVar2 = *(int *)(*(int *)((int)this + -0x1e0) + 4);
  *(int *)(iVar2 + (int)puVar1) = iVar2 + -0x1e0;
  FUN_0062adb0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)puVar1);
  }
  return puVar1;
}

