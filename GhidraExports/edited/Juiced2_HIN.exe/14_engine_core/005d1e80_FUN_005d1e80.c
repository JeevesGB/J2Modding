// FUN_005d1e80 at 005d1e80

int FUN_005d1e80(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x1c,0x10,0,0,piVar2);
  if ((int *)(iVar3 + 0x10) != (int *)0x0) {
    iVar1 = *unaff_EDI;
    *(int *)(iVar3 + 0x10) = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
    }
    *(int *)(iVar3 + 0x14) = unaff_EDI[1];
    *(int *)(iVar3 + 0x18) = unaff_EDI[2];
  }
  return iVar3;
}

