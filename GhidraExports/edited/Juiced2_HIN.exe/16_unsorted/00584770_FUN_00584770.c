// FUN_00584770 at 00584770

void FUN_00584770(void)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 *in_EAX;
  int unaff_EDI;
  undefined1 local_b0 [16];
  int local_a0;
  
  puVar1 = (uint *)(unaff_EDI + 0xb0);
  if (in_EAX == (undefined8 *)0x0) {
    *puVar1 = 0;
  }
  else {
    uVar2 = *in_EAX;
    *puVar1 = 0x10;
    *(undefined8 *)(unaff_EDI + 0xb4) = uVar2;
    *(undefined8 *)(unaff_EDI + 0xbc) = in_EAX[1];
  }
  if (*(int *)(unaff_EDI + 0x178) != 0) {
    FUN_0058e7d0(*(int *)(unaff_EDI + 0x178),in_EAX,0x10);
  }
  if (((*(int *)(unaff_EDI + 0x470) == 4) && (*(int *)(unaff_EDI + 0x34) == 0)) &&
     (*(short *)(unaff_EDI + 0x38) == *(short *)(unaff_EDI + 0xa4))) {
    FUN_0057dc90(puVar1);
    FUN_00585c10(unaff_EDI,(int)local_b0,local_a0 + 0x16,1);
  }
  return;
}

