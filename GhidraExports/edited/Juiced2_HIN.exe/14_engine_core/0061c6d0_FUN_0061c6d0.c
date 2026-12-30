// FUN_0061c6d0 at 0061c6d0

void FUN_0061c6d0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *unaff_EDI;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x20,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = 0x4001;
    *puVar2 = CSamplerState::vftable;
    *(undefined8 *)(puVar2 + 2) = *unaff_EDI;
    *(undefined8 *)(puVar2 + 4) = unaff_EDI[1];
    *(undefined8 *)(puVar2 + 6) = unaff_EDI[2];
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

