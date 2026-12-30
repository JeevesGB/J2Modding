// FUN_004336c9 at 004336c9

void FUN_004336c9(void)

{
  int *piVar1;
  undefined1 *puVar2;
  int *unaff_EDI;
  
  *unaff_EDI = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
  *unaff_EDI = (int)puVar2;
  unaff_EDI[1] = 0;
  *puVar2 = 0;
  *(undefined4 *)(*unaff_EDI + 4) = 0;
  *(int *)(*unaff_EDI + 8) = *unaff_EDI;
  *(int *)(*unaff_EDI + 0xc) = *unaff_EDI;
  FUN_0056e1e0(0);
  return;
}

