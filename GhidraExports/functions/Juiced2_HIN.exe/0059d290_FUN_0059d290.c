// FUN_0059d290 at 0059d290

int FUN_0059d290(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x1c,0x10,0,0,piVar2);
  if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + 0x10) = *unaff_EDI;
    iVar1 = unaff_EDI[2];
    *(int *)(iVar3 + 0x18) = iVar1;
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1),0x4000);
    }
  }
  return iVar3;
}

