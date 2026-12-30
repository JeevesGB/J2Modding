// FUN_00652b10 at 00652b10

void FUN_00652b10(void)

{
  undefined4 *unaff_EDI;
  
  *unaff_EDI = jet::Physics::public_interface::IMesh::vftable;
  if (unaff_EDI[3] != 0) {
    FUN_0056e3b0(unaff_EDI[3]);
  }
  if (unaff_EDI[0x18] != 0) {
    FUN_0056e3b0(unaff_EDI[0x18]);
  }
  if (unaff_EDI[0x19] != 0) {
    FUN_0056e3b0(unaff_EDI[0x19]);
  }
  if (unaff_EDI[0x1a] != 0) {
    FUN_0056e3b0(unaff_EDI[0x1a]);
  }
  if (unaff_EDI[8] != 0) {
    FUN_0056e3b0(unaff_EDI[8]);
  }
  if (unaff_EDI[9] != 0) {
    FUN_0056e3b0(unaff_EDI[9]);
  }
  if (unaff_EDI[0xe] != 0) {
    FUN_00652bd0();
  }
  if (unaff_EDI[0x13] != 0) {
    FUN_00652bd0();
  }
  if (unaff_EDI[0x14] != 0) {
    FUN_0056e3b0(unaff_EDI[0x14]);
  }
  if (unaff_EDI[0xf] != 0) {
    FUN_0056e3b0(unaff_EDI[0xf]);
  }
  if (unaff_EDI[10] != 0) {
    FUN_0056e3b0(unaff_EDI[10]);
  }
  if (unaff_EDI[4] != 0) {
    FUN_0056e3b0(unaff_EDI[4]);
  }
  *unaff_EDI = jet::public_interface::IInterface::vftable;
  return;
}

