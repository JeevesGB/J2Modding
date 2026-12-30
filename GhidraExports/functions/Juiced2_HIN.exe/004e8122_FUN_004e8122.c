// FUN_004e8122 at 004e8122

undefined4 __fastcall FUN_004e8122(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  uint uVar5;
  int iVar6;
  undefined4 local_10;
  int local_c;
  
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  *(int *)(param_1 + 0x18) = iVar1;
  iVar1 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar1);
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x48,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    FUN_0045eeec(puVar3);
    uVar4 = extraout_ECX;
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  uVar4 = FUN_0056a1a0("COLOUR",0);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uVar4 = FUN_0056a1a0("SLIDER",0);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x154);
  *(char *)(param_1 + 0x2b) = (char)((uint)uVar4 >> 0x18);
  *(char *)(param_1 + 0x2a) = (char)((uint)uVar4 >> 0x10);
  *(char *)(param_1 + 0x28) = (char)uVar4;
  *(char *)(param_1 + 0x29) = (char)((uint)uVar4 >> 8);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14c);
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_004e82f5(0);
  iVar1 = FUN_0056a1a0("TITLE",0);
  *(int *)(param_1 + 0x14) = iVar1;
  FUN_00564870(iVar1,-1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x2a8);
  uVar5 = (uint)(*(float *)(iVar1 + 8) * DAT_00772ba8);
  if (0xff < (int)uVar5) {
    uVar5 = 0xff;
  }
  local_10 = (uVar5 & 0xff) << 0x10;
  iVar6 = (int)(*(float *)(iVar1 + 0xc) * DAT_00772ba8);
  local_10 = CONCAT13(0xff,(undefined3)local_10);
  if (iVar6 < 0x100) {
    local_c._0_1_ = (undefined1)iVar6;
  }
  else {
    local_c._0_1_ = 0xff;
  }
  iVar1 = (int)(*(float *)(iVar1 + 0x10) * DAT_00772ba8);
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  local_10._0_2_ = CONCAT11((undefined1)local_c,(char)iVar1);
  local_c = iVar6;
  FUN_00549300((byte *)&local_10);
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 1) {
    iVar1 = 5000;
  }
  else if ((iVar1 == 2) || (iVar1 == 3)) {
    iVar1 = 12000;
  }
  else if (iVar1 == 4) {
    iVar1 = 0x1d4c;
  }
  else if (iVar1 == 5) {
    iVar1 = 20000;
  }
  else {
    iVar1 = 3000;
  }
  FUN_0051a14a(iVar1);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return 1;
}

