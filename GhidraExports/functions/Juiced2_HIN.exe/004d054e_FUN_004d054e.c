// FUN_004d054e at 004d054e

int * __thiscall FUN_004d054e(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -0x28);
  *(undefined ***)(*(int *)(*piVar1 + 4) + (int)piVar1) = IAvatarSelectUI::vftable;
  *(int *)(*(int *)(*piVar1 + 4) + -4 + (int)piVar1) = *(int *)(*piVar1 + 4) + -0x28;
  FUN_0042a668();
  FUN_004d03ab((-(uint)(piVar1 != (int *)0x0) & (int)this - 0xcU) + 0xc);
  FUN_004d75b6((int)this + -8);
  *(undefined ***)this = CAvatarWindowWrapperUIBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)piVar1);
  }
  return piVar1;
}

