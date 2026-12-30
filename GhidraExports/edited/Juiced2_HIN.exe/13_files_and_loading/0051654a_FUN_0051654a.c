// FUN_0051654a at 0051654a

void FUN_0051654a(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  int iVar4;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    FUN_0056e3b0(*unaff_EDI);
  }
  if (unaff_EDI[2] != 0) {
    FUN_0056e3b0(unaff_EDI[2]);
  }
  if (unaff_EDI[4] != 0) {
    FUN_004a105e();
  }
  unaff_EDI[4] = 0;
  if (unaff_EDI[1] != 0) {
    FUN_0056e3b0(unaff_EDI[1]);
  }
  if (unaff_EDI[3] != 0) {
    FUN_0056e3b0(unaff_EDI[3]);
  }
  if (unaff_EDI[5] != 0) {
    FUN_004a105e();
  }
  unaff_EDI[5] = 0;
  if (unaff_EDI[8] != 0) {
    FUN_0056e3b0(unaff_EDI[8]);
  }
  if (unaff_EDI[9] != 0) {
    FUN_0056e3b0(unaff_EDI[9]);
  }
  if (unaff_EDI[0xe] != 0) {
    FUN_0056e3b0(unaff_EDI[0xe]);
  }
  if (unaff_EDI[0xf] != 0) {
    FUN_0056e3b0(unaff_EDI[0xf]);
  }
  if (unaff_EDI[0x10] != 0) {
    FUN_0056e3b0(unaff_EDI[0x10]);
  }
  if (unaff_EDI[0x11] != 0) {
    FUN_0056e3b0(unaff_EDI[0x11]);
  }
  if (unaff_EDI[0x12] != 0) {
    FUN_0056e3b0(unaff_EDI[0x12]);
  }
  iVar1 = unaff_EDI[0x13];
  if (iVar1 != 0) {
    FUN_005244f4();
    FUN_0056e3b0(iVar1);
  }
  iVar1 = unaff_EDI[10];
  if (iVar1 != 0) {
    FUN_00401333(0x10,10,&LAB_00524601);
    FUN_0056e3b0(iVar1);
  }
  if (unaff_EDI[0xb] != 0) {
    FUN_0056e3b0(unaff_EDI[0xb]);
  }
  uVar3 = 0;
  if (unaff_EDI[0xc] != 0) {
    FUN_0056e3b0(unaff_EDI[0xc]);
    uVar3 = extraout_ECX;
  }
  if (unaff_EDI[0x14] != 0) {
    FUN_005167e2(uVar3);
  }
  piVar2 = (int *)unaff_EDI[0x15];
  if (piVar2 != (int *)0x0) {
    FUN_0045eb9e(piVar2 + 0x29);
    if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar2)(1);
    }
    FUN_0045eb75();
    FUN_00401333(0x10,10,FUN_00520d5b);
    FUN_0056e3b0((int)piVar2);
  }
  if (unaff_EDI[0x16] != 0) {
    FUN_0056e3b0(unaff_EDI[0x16]);
  }
  iVar1 = unaff_EDI[0x17];
  if (iVar1 != 0) {
    FUN_00401333(0x10,0xc,&LAB_00524601);
    FUN_00401333(0x10,0xc,&LAB_00524601);
    FUN_0056e3b0(iVar1);
  }
  iVar1 = unaff_EDI[0x18];
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0xb1c);
    if (iVar4 != 0) {
      FUN_0056e3b0(iVar4);
    }
    *(int *)(iVar1 + 0xb1c) = 0;
    FUN_00518daf();
    FUN_00401333(8,0x76,FUN_0042a282);
    FUN_0056e3b0(iVar1);
  }
  iVar1 = unaff_EDI[0x19];
  if (iVar1 != 0) {
    FUN_00401333(0x1b0,5,&LAB_00518125);
    FUN_0056e3b0(iVar1);
  }
  if (unaff_EDI[0x1a] != 0) {
    FUN_0056e3b0(unaff_EDI[0x1a]);
  }
  if (unaff_EDI[0x1b] != 0) {
    FUN_0056e3b0(unaff_EDI[0x1b]);
  }
  iVar1 = unaff_EDI[6];
  if (iVar1 != 0) {
    FUN_00480d41(iVar1);
    iVar4 = 9;
    do {
      FUN_00401333(0x84,0x32,FUN_004320d2);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
    FUN_0056e3b0(iVar1);
  }
  unaff_EDI[6] = 0;
  if (unaff_EDI[7] != 0) {
    FUN_004a105e();
  }
  unaff_EDI[7] = 0;
  FUN_00517369((int)unaff_EDI);
  DAT_007992bc = 0;
  if (unaff_EDI[0x4144] != 0) {
    FUN_0056e3b0(unaff_EDI[0x4144]);
  }
  if (unaff_EDI[0x1c] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x1c] = 0;
  }
  return;
}

