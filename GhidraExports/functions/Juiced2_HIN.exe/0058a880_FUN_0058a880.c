// FUN_0058a880 at 0058a880

void FUN_0058a880(void)

{
  int iVar1;
  u_short uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *unaff_EDI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined8 local_14;
  undefined8 local_c;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = jet::Network::public_interface::INode::vftable;
  if (unaff_EDI != (undefined4 *)0xfffffff8) {
    unaff_EDI[0x13] = 0;
    unaff_EDI[0x11] = 0;
    *(undefined2 *)(unaff_EDI + 0x14) = 0;
  }
  FUN_006a0300();
  unaff_EDI[0x24] = 0;
  unaff_EDI[0x23] = 0;
  unaff_EDI[0x25] = 0;
  unaff_EDI[0x28] = 0;
  unaff_EDI[0x27] = 0;
  unaff_EDI[0x29] = 0;
  unaff_EDI[0x2c] = 0;
  unaff_EDI[0x2b] = 0;
  unaff_EDI[0x2d] = 0;
  FUN_005935a0();
  unaff_EDI[0x33] = 0;
  unaff_EDI[0x32] = 0;
  unaff_EDI[0x34] = 0;
  uVar3 = FUN_00571ed0();
  puVar4 = (undefined4 *)FUN_00401063(0x14,0x10,0,0,uVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0xffffffff;
    puVar4[1] = 0xffffffff;
    puVar4[2] = 0xffffffff;
    puVar4[3] = 0;
    puVar4[4] = 0;
  }
  unaff_EDI[0x39] = puVar4;
  FUN_0057de50((int)unaff_EDI);
  iVar1 = unaff_EDI[0x39];
  local_c = 0;
  local_14 = 2;
  local_1c = 1;
  local_18 = 1;
  uVar3 = Ordinal_3(2,2,0x11);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  uVar2 = DAT_0076b590;
  DAT_0076b590 = DAT_0076b590 + 1;
  uVar2 = htons(uVar2);
  local_14._0_4_ = CONCAT22(uVar2,(undefined2)local_14);
  Ordinal_11(*(undefined4 *)(unaff_EDI[0x39] + 4),&local_14,0x10);
  Ordinal_6(*(undefined4 *)(unaff_EDI[0x39] + 4),0x8004667e,&local_1c);
  puVar4 = (undefined4 *)unaff_EDI[0x39];
  uVar3 = Ordinal_3(2,2,0x11);
  *puVar4 = uVar3;
  uVar2 = DAT_0076b590;
  DAT_0076b590 = DAT_0076b590 + 1;
  uVar2 = htons(uVar2);
  local_14._0_4_ = CONCAT22(uVar2,(undefined2)local_14);
  Ordinal_11(*(undefined4 *)unaff_EDI[0x39],&local_14,0x10);
  Ordinal_6(*(undefined4 *)unaff_EDI[0x39],0x8004667e,&local_1c);
  Ordinal_7(*(undefined4 *)unaff_EDI[0x39],0xffff,0x20,&local_18,4);
  iVar1 = unaff_EDI[0x39];
  uVar3 = Ordinal_3(2,2,0xfe);
  *(undefined4 *)(iVar1 + 8) = uVar3;
  uVar2 = DAT_0076b590;
  DAT_0076b590 = DAT_0076b590 + 1;
  uVar2 = htons(uVar2);
  local_14._0_4_ = CONCAT22(uVar2,(undefined2)local_14);
  Ordinal_11(*(undefined4 *)(unaff_EDI[0x39] + 8),&local_14,0x10);
  Ordinal_6(*(undefined4 *)(unaff_EDI[0x39] + 8),0x8004667e,&local_1c);
  *(undefined4 *)(unaff_EDI[0x39] + 0x10) = DAT_0076b59c;
  iVar1 = unaff_EDI[0x39];
  piVar5 = FUN_00571db0();
  uVar3 = FUN_0056e300(*(undefined4 *)(iVar1 + 0x10),0x10,0,0,piVar5);
  *(undefined4 *)(unaff_EDI[0x39] + 0xc) = uVar3;
  return;
}

