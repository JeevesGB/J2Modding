// FUN_0061e8b0 at 0061e8b0

void FUN_0061e8b0(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  if ((int *)unaff_ESI[1] != (int *)0x0) {
    (**(code **)(*(int *)unaff_ESI[1] + 4))(*unaff_ESI);
  }
  *unaff_ESI = *unaff_EDI;
  puVar1 = (undefined4 *)unaff_EDI[1];
  unaff_ESI[1] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(*unaff_ESI);
  }
  return;
}

