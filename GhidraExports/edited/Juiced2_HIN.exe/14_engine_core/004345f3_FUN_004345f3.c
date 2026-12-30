// FUN_004345f3 at 004345f3

void FUN_004345f3(void)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  iVar1 = DAT_007a08e8;
  *unaff_EDI = CInGameUI::vftable;
  if (*(int *)(iVar1 + 0x68) != 0) {
    FUN_00402240();
  }
  if (unaff_EDI[2] != 0) {
    FUN_0056f0d0();
    unaff_EDI[2] = 0;
  }
  if ((undefined4 *)unaff_EDI[0xb] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[0xb])(1);
    unaff_EDI[0xb] = 0;
  }
  if ((undefined4 *)unaff_EDI[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[0xc])(1);
    unaff_EDI[0xc] = 0;
  }
  if ((undefined4 *)unaff_EDI[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[6])(1);
    unaff_EDI[6] = 0;
  }
  if ((undefined4 *)unaff_EDI[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[8])(1);
    unaff_EDI[8] = 0;
  }
  if ((undefined4 *)unaff_EDI[0xd] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[0xd])(1);
    unaff_EDI[0xd] = 0;
  }
  if ((undefined4 *)unaff_EDI[0xe] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[0xe])(1);
    unaff_EDI[0xe] = 0;
  }
  if ((undefined4 *)unaff_EDI[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[0xf])(1);
    unaff_EDI[0xf] = 0;
  }
  if ((undefined4 *)unaff_EDI[0x10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[0x10])(1);
    unaff_EDI[0x10] = 0;
  }
  if ((undefined4 *)unaff_EDI[10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[10])(1);
    unaff_EDI[10] = 0;
  }
  if ((undefined4 *)unaff_EDI[9] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)unaff_EDI[9])(1);
    unaff_EDI[9] = 0;
  }
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x18) + 0x2c) = 0xffffffff;
  *unaff_EDI = jet::public_interface::IInterface::vftable;
  return;
}

