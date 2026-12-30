// FUN_00515e9f at 00515e9f

void FUN_00515e9f(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = in_EAX;
  unaff_ESI[1] = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
  unaff_ESI[1] = puVar2;
  unaff_ESI[2] = 0;
  *puVar2 = 0;
  *(undefined4 *)(unaff_ESI[1] + 4) = 0;
  *(undefined4 *)(unaff_ESI[1] + 8) = unaff_ESI[1];
  *(undefined4 *)(unaff_ESI[1] + 0xc) = unaff_ESI[1];
  return;
}

