// FUN_0042b9f1 at 0042b9f1

void __thiscall FUN_0042b9f1(void *this,int param_1,int param_2,int param_3)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0071a8cc;
  unaff_ESI[0x47] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x48] = 0x4001;
  FUN_0042bf5e(this,unaff_ESI,param_1,param_2,param_3,0);
  *unaff_ESI = CCarBody::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CCarBody::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x118;
  return;
}

