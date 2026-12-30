// FUN_005f4050 at 005f4050

void FUN_005f4050(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x1c,0x10,0,0,piVar1);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *unaff_ESI;
    *(undefined4 *)(iVar2 + 0x14) = unaff_ESI[1];
    *(undefined4 *)(iVar2 + 0x18) = unaff_ESI[2];
  }
  return;
}

