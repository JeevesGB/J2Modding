// FUN_0057ba80 at 0057ba80

void FUN_0057ba80(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x2c,0x10,0,0,piVar1);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *unaff_ESI;
    *(undefined8 *)(iVar2 + 0x14) = *(undefined8 *)(unaff_ESI + 1);
    *(undefined8 *)(iVar2 + 0x1c) = *(undefined8 *)(unaff_ESI + 3);
    *(undefined8 *)(iVar2 + 0x24) = *(undefined8 *)(unaff_ESI + 5);
  }
  return;
}

