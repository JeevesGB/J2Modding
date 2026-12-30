// FUN_00829d07 at 00829d07

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_00829d07(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_EAX;
  int extraout_ECX;
  int unaff_EBP;
  
  FUN_005d811c();
  uVar1 = FUN_0046f664(&DAT_00c951d4);
  iVar2 = (*DAT_00cc766a)(0,0,uVar1);
  *(int *)(extraout_ECX + 0x48) = iVar2;
  if (iVar2 == 0) {
    uVar1 = FUN_0046f664(&DAT_00c951d4);
    uVar1 = FUN_00489380(unaff_EBP + -0x1410,s_7001CFAD2C147FEF24F5734BADA152D1_00c95148,uVar1);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar3 = FUN_004e1e42(uVar1,2);
    if (*(int *)(unaff_EBP + -0x10) != 0) {
      _free(*(void **)(unaff_EBP + -0x10));
      uVar3 = extraout_EAX;
    }
  }
  else {
    iVar2 = (*DAT_00cc74a2)(iVar2,0xffffffff);
    if (iVar2 == 0) {
      uVar3 = 1;
      goto LAB_00829d95;
    }
    uVar3 = FUN_004e1e42(s_7001CFAD2C147FEF24F5734BADA152D1_00c950c0,2);
  }
  uVar3 = uVar3 & 0xffffff00;
LAB_00829d95:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar3;
}

