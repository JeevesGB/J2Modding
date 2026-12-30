// FUN_0042bb06 at 0042bb06

void __thiscall FUN_0042bb06(void *this,int param_1,int param_2,int param_3)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0071a974;
  unaff_ESI[0x48] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x49] = 0x4001;
  FUN_0042bf5e(this,unaff_ESI,param_1,param_2,param_3,0);
  *unaff_ESI = CBonnet::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CBonnet::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x11c;
  unaff_ESI[0x46] = 0x40a00000;
  return;
}

