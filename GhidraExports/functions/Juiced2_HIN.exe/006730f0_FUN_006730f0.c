// FUN_006730f0 at 006730f0

void FUN_006730f0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x18,0x10,0,0,piVar1);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *unaff_ESI;
    *(undefined4 *)(iVar2 + 0x14) = unaff_ESI[1];
  }
  return;
}

