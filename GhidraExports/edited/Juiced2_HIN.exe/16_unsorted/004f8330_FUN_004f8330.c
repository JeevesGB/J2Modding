// FUN_004f8330 at 004f8330

void FUN_004f8330(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[0x15] = unaff_ESI[0x14];
  FUN_004f9e80((int)unaff_ESI);
  *unaff_ESI = 0;
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f864b();
  FUN_004f9f2a((int)unaff_ESI);
  return;
}

