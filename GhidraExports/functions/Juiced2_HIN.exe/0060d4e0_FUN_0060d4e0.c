// FUN_0060d4e0 at 0060d4e0

void FUN_0060d4e0(void)

{
  undefined4 *unaff_EDI;
  
  *unaff_EDI = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -8;
  *unaff_EDI = jet::internal::CVertexBuffer::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       jet::internal::CVertexBuffer::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x58;
  if (unaff_EDI != (undefined4 *)0xfffffff8) {
    FUN_0060e9c0();
  }
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x15] = 1;
  return;
}

