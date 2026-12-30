// FUN_00432078 at 00432078

void FUN_00432078(void)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  
  bVar1 = FUN_0042b723(*(void **)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xc4));
  *unaff_EDI = *(undefined4 *)(CONCAT31(extraout_var,bVar1) * 0x30 + 0x70 + unaff_ESI);
  bVar1 = FUN_0042b723(*(void **)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xc4));
  unaff_EDI[1] = *(undefined4 *)(CONCAT31(extraout_var_00,bVar1) * 0x30 + 0x80 + unaff_ESI);
  bVar1 = FUN_0042b723(*(void **)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xc4));
  unaff_EDI[2] = *(undefined4 *)(CONCAT31(extraout_var_01,bVar1) * 0x30 + 0x90 + unaff_ESI);
  return;
}

