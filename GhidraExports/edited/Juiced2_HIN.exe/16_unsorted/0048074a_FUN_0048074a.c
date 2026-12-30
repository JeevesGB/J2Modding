// FUN_0048074a at 0048074a

int FUN_0048074a(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x18,0x10,0,0,piVar2);
  if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + 0x10) = *unaff_ESI;
    iVar1 = unaff_ESI[1];
    *(int *)(iVar3 + 0x14) = iVar1;
    if (iVar1 != 0) {
      FUN_0056f0c0();
    }
  }
  return iVar3;
}

