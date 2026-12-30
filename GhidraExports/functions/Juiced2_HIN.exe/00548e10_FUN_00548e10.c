// FUN_00548e10 at 00548e10

int * __thiscall
FUN_00548e10(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *unaff_ESI;
  
  *(undefined **)((int)this + 4) = &DAT_0072ea88;
  *(undefined ***)((int)this + 0x294) = jet::public_interface::IInterface::vftable;
  *(undefined4 *)((int)this + 0x298) = 0x4001;
  FUN_005642c0(unaff_ESI,param_1,param_2,param_3,param_4,0);
  *(undefined ***)this = uiButtonGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 4) + 4) + 4 + (int)this) = uiButtonGadget::vftable;
  iVar1 = *(int *)(*(int *)((int)this + 4) + 4);
  *(int *)(iVar1 + (int)this) = iVar1 + -0x290;
  *(undefined4 *)((int)this + 0x14) = 3;
  *(undefined4 *)((int)this + 0x288) = 1;
  *(undefined1 *)((int)this + 0x208) = 0;
  *(undefined1 *)((int)this + 0x228) = 0;
  *(undefined1 *)((int)this + 0x248) = 0;
  *(undefined1 *)((int)this + 0x268) = 0;
  FUN_00569f60(this);
  *(undefined4 *)((int)this + 0x28c) = 0;
  return this;
}

