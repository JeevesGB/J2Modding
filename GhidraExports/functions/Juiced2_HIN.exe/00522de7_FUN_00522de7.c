// FUN_00522de7 at 00522de7

undefined4 FUN_00522de7(void)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int unaff_EDI;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = (**(code **)(*in_EAX + 8))();
  iVar2 = (**(code **)(*in_EAX + 8))();
  iVar3 = (**(code **)(*in_EAX + 8))();
  iVar4 = (**(code **)(*in_EAX + 8))();
  iVar5 = (**(code **)(*in_EAX + 8))();
  iVar6 = (**(code **)(*in_EAX + 8))();
  iVar7 = (**(code **)(*in_EAX + 8))();
  puVar8 = (uint *)(**(code **)(*in_EAX + 4))();
  iVar9 = (**(code **)(*in_EAX + 8))();
  iVar10 = (**(code **)(*in_EAX + 8))();
  if (iVar1 < 0) {
    local_8 = 0;
  }
  else {
    local_8 = 100;
    if (iVar1 < 0x65) {
      local_8 = iVar1;
    }
  }
  if (iVar2 < -0x7f) {
    local_c = -0x7f;
  }
  else {
    local_c = 0x80;
    if (iVar2 < 0x81) {
      local_c = iVar2;
    }
  }
  if (iVar3 < -0x7f) {
    local_10 = -0x7f;
  }
  else {
    local_10 = 0x80;
    if (iVar3 < 0x81) {
      local_10 = iVar3;
    }
  }
  if (iVar4 < -100) {
    local_14 = -100;
  }
  else {
    local_14 = 100;
    if (iVar4 < 0x65) {
      local_14 = iVar4;
    }
  }
  if (iVar5 < -100) {
    local_18 = -100;
  }
  else {
    local_18 = 100;
    if (iVar5 < 0x65) {
      local_18 = iVar5;
    }
  }
  if (iVar6 < -100) {
    local_1c = -100;
  }
  else {
    local_1c = 100;
    if (iVar6 < 0x65) {
      local_1c = iVar6;
    }
  }
  if (iVar7 < -100) {
    local_20 = -100;
  }
  else {
    local_20 = 100;
    if (iVar7 < 0x65) {
      local_20 = iVar7;
    }
  }
  if (iVar9 < 1) {
    iVar9 = 1;
  }
  else if (1000 < iVar9) {
    iVar9 = 1000;
  }
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  else if (1000 < iVar10) {
    iVar10 = 1000;
  }
  puVar8 = FUN_006b94b0(puVar8,"QU");
  *(undefined1 *)(unaff_EDI + 0x2c) = (undefined1)local_8;
  *(undefined1 *)(unaff_EDI + 0x36) = (undefined1)local_c;
  *(undefined1 *)(unaff_EDI + 0x37) = (undefined1)local_10;
  *(undefined1 *)(unaff_EDI + 0x2d) = (undefined1)local_14;
  *(undefined1 *)(unaff_EDI + 0x2e) = (undefined1)local_18;
  *(undefined1 *)(unaff_EDI + 0x2f) = (undefined1)local_1c;
  *(undefined1 *)(unaff_EDI + 0x30) = (undefined1)local_20;
  *(byte *)(unaff_EDI + 0x31) = (puVar8 == (uint *)0x0) - 1U & 0xf6;
  *(short *)(unaff_EDI + 0x34) = (short)iVar10;
  *(short *)(unaff_EDI + 0x32) = (short)iVar9;
  return 1;
}

