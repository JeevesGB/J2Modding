// FUN_005385e0 at 005385e0

void FUN_005385e0(void)

{
  undefined4 uVar1;
  undefined4 *in_EAX;
  
  uVar1 = DAT_007a0b0c;
  in_EAX[1] = &DAT_0073bfb0;
  in_EAX[0x2d] = jet::public_interface::IInterface::vftable;
  in_EAX[0x2e] = 0x4001;
  FUN_0053d850(uVar1);
  *in_EAX = CJETSndBankStream::vftable;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = CJETSndBankStream::vftable;
  in_EAX[0x2c] = 0;
  return;
}

