// FUN_006732a0 at 006732a0

undefined4 * __thiscall FUN_006732a0(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int *in_EAX;
  
  *(undefined ***)((int)this + 8) = &PTR_0073bf1c;
  *(undefined **)((int)this + 4) = &DAT_007327c8;
  *(undefined ***)((int)this + 0x44) = jet::public_interface::IInterface::vftable;
  *(undefined4 *)((int)this + 0x48) = 0x4001;
  FUN_005a23a0(in_EAX);
  *(undefined ***)this = jet::internal::GeometrySkin::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 8) + 4) + 8 + (int)this) =
       jet::internal::GeometrySkin::vftable;
  iVar1 = *(int *)(*(int *)((int)this + 8) + 4);
  *(int *)(iVar1 + 4 + (int)this) = iVar1 + -0x3c;
  *(undefined4 *)((int)this + 0x3c) = 0;
  iVar1 = *param_2;
  if (iVar1 != *(int *)((int)this + 0x3c)) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
    }
    iVar1 = *(int *)((int)this + 0x3c);
    *(int *)((int)this + 0x3c) = *param_2;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  *(undefined4 *)((int)this + 0x24) = 0x7f7fffff;
  return this;
}

