// FUN_00409d5a at 00409d5a

void FUN_00409d5a(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EDI;
  undefined4 local_8;
  
  FUN_00409c0e(unaff_EDI);
  FUN_005f7410();
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_00401063(0x4c,0x10,0,0,piVar2);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0041615a(piVar2,1,0.0,0,0.0,local_8);
  }
  *(undefined4 *)(unaff_EDI + 0x3c8) = uVar3;
  iVar1 = DAT_007a08e8;
  *(undefined4 *)(unaff_EDI + 0x3cc) = 0;
  *(undefined4 *)(iVar1 + 0x428) = 0;
  return;
}

