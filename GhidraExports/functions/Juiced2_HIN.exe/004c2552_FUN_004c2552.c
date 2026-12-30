// FUN_004c2552 at 004c2552

void __thiscall FUN_004c2552(void *this,undefined4 param_1)

{
  undefined4 *unaff_EDI;
  
  unaff_EDI[0x15] = 0xffffffff;
  unaff_EDI[0x16] = 0xffffffff;
  *(undefined1 *)(unaff_EDI + 5) = 0;
  FUN_004c24fb(this,unaff_EDI + 0x1c);
  FUN_004c261b();
  *unaff_EDI = param_1;
  unaff_EDI[4] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0x1a] = 0;
  unaff_EDI[0x1b] = 0;
  unaff_EDI[99] = 0;
  unaff_EDI[0x9de] = 0;
  return;
}

