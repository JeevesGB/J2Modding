// FUN_00537eb0 at 00537eb0

void FUN_00537eb0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  
  uVar2 = DAT_007a0b0c;
  in_EAX[1] = &DAT_0072cad4;
  in_EAX[0x2c] = jet::public_interface::IInterface::vftable;
  in_EAX[0x2d] = 0x4001;
  FUN_0053d850(uVar2);
  iVar1 = DAT_007a0ad8;
  *in_EAX = CJETSndBank::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = CJETSndBank::vftable;
  InterlockedIncrement((LONG *)(iVar1 + 4));
  return;
}

