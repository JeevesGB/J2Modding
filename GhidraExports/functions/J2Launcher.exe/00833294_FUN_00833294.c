// FUN_00833294 at 00833294

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00833294(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_ESI;
  
  uVar1 = FUN_00765e8b(*(undefined4 *)(unaff_ESI + 0x4c),*(undefined4 *)(unaff_ESI + 0x58));
  *(undefined4 *)(unaff_ESI + 0x60) = uVar1;
  iVar2 = (**(code **)(unaff_ESI + 0x30))();
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_ESI + 0x5c) = 3;
    uVar1 = (**(code **)(unaff_ESI + 0x20))(0);
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x68) = 0;
    iVar2 = (**(code **)(unaff_ESI + 0x34))();
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = (**(code **)(unaff_ESI + 0x38))();
    }
  }
  *(undefined4 *)(unaff_ESI + 0x68) = 0;
  FUN_00763ff2(0);
  return uVar1;
}

