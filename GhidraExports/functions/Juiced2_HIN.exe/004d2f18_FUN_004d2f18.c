// FUN_004d2f18 at 004d2f18

void FUN_004d2f18(void)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_EDI;
  undefined4 *local_4;
  
  *unaff_EDI = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x13c,0x10,0,0,piVar1);
  *unaff_EDI = (int)puVar2;
  unaff_EDI[1] = 0;
  *puVar2 = 0;
  *(undefined4 *)(*unaff_EDI + 4) = 0;
  *(int *)(*unaff_EDI + 8) = *unaff_EDI;
  *(int *)(*unaff_EDI + 0xc) = *unaff_EDI;
  unaff_EDI[3] = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x2d8,0x10,0,0,piVar1);
  unaff_EDI[3] = (int)puVar2;
  unaff_EDI[4] = 0;
  *puVar2 = 0;
  *(undefined4 *)(unaff_EDI[3] + 4) = 0;
  *(int *)(unaff_EDI[3] + 8) = unaff_EDI[3];
  *(int *)(unaff_EDI[3] + 0xc) = unaff_EDI[3];
  unaff_EDI[6] = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined1 *)FUN_0056e300(0x34,0x10,0,0,piVar1);
  unaff_EDI[6] = (int)puVar2;
  unaff_EDI[7] = 0;
  *puVar2 = 0;
  *(undefined4 *)(unaff_EDI[6] + 4) = 0;
  *(int *)(unaff_EDI[6] + 8) = unaff_EDI[6];
  *(int *)(unaff_EDI[6] + 0xc) = unaff_EDI[6];
  unaff_EDI[10] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x17] = 0;
  puVar3 = FUN_00574cf0();
  local_4 = (undefined4 *)FUN_00401063(0x20,0x10,0,0,puVar3);
  if (local_4 == (undefined4 *)0x0) {
    local_4 = (undefined4 *)0x0;
  }
  else {
    *local_4 = AvatarMenuActionParser::vftable;
    FUN_0042a3e0();
    local_4[1] = unaff_EDI;
    local_4[6] = 0;
  }
  puVar3 = FUN_00574cf0();
  puVar4 = (undefined4 *)FUN_00401063(0x1c,0x10,0,0,puVar3);
  puVar5 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = AvatarEthnicTypeParser::vftable;
    FUN_0042a3e0();
    puVar4[5] = 0;
    puVar4[6] = unaff_EDI;
    puVar5 = puVar4;
  }
  FUN_004d30df("AvatarMenu.txt",local_4);
  FUN_004d30df("AvatarEthnicDefs.txt",puVar5);
  return;
}

