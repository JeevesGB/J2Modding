// FUN_00589b00 at 00589b00

void FUN_00589b00(void)

{
  int *piVar1;
  int iVar2;
  undefined2 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x24,0x10,0,0,piVar1);
  if ((undefined2 *)(iVar2 + 0x10) != (undefined2 *)0x0) {
    *(undefined2 *)(iVar2 + 0x10) = *unaff_ESI;
    *(undefined8 *)(iVar2 + 0x14) = *(undefined8 *)(unaff_ESI + 2);
    *(undefined8 *)(iVar2 + 0x1c) = *(undefined8 *)(unaff_ESI + 6);
  }
  return;
}

