// FUN_00619340 at 00619340

void FUN_00619340(int *param_1)

{
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 in_XMM0_Da;
  
  *unaff_ESI = jet::public_interface::IRenderTarget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IRenderTarget::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       jet::public_interface::IRenderTarget::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0xc;
  unaff_ESI[2] = in_XMM0_Da;
  *unaff_ESI = jet::internal::CRenderTarget_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::internal::CRenderTarget_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       jet::internal::CRenderTarget_Base::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x14;
  iVar1 = *param_1;
  unaff_ESI[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[3] = 0;
  return;
}

