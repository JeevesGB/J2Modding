// FUN_0042b674 at 0042b674

int FUN_0042b674(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  iVar2 = FUN_0047fd0c();
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *unaff_ESI;
    iVar1 = unaff_ESI[1];
    *(int *)(iVar2 + 0x14) = iVar1;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
  }
  return iVar2;
}

