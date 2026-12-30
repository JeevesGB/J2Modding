// FUN_0063e1e0 at 0063e1e0

undefined4 FUN_0063e1e0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0x30,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    uVar3 = FUN_0063dfa0();
    *unaff_EDI = uVar3;
    return 1;
  }
  *unaff_EDI = 0;
  return 1;
}

