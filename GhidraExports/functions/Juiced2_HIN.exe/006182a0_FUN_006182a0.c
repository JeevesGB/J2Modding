// FUN_006182a0 at 006182a0

void FUN_006182a0(int *param_1)

{
  int iVar1;
  undefined4 *unaff_EDI;
  int local_14 [5];
  
  unaff_EDI[1] = &DAT_00737640;
  unaff_EDI[0x21] = &DAT_007344bc;
  unaff_EDI[0x1e] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x1f] = 0x4001;
  unaff_EDI[0x20] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x21] + 4) + 0x84 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x21] + 4) + 0x80 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x21] + 4) + -8;
  FUN_00619340(param_1);
  *unaff_EDI = jet::internal::CRenderTarget_BackBuffer::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       jet::internal::CRenderTarget_BackBuffer::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       jet::internal::CRenderTarget_BackBuffer::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x74;
  iVar1 = *(int *)(DAT_007d472c + 0x7a0);
  unaff_EDI[5] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_EDI[6] = 0;
  unaff_EDI[7] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[0x11] = 1;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x1a] = 0;
  unaff_EDI[0x1b] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x1c] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  FUN_00617d30((int)unaff_EDI,1);
  local_14[1] = 0;
  local_14[0] = 0;
  local_14[2] = 0;
  FUN_005f7cc0();
  FUN_005f7d20(local_14);
  return;
}

