// FUN_004aed03 at 004aed03

void __fastcall FUN_004aed03(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  uint uVar3;
  uint uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined1 auStack_78 [20];
  uint uStack_64;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_78;
  uStack_84 = 4;
  uStack_8c = 0x4aed27;
  iStack_88 = param_1;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_8c = 0x10;
  iStack_90 = param_1 + 0x34;
  uStack_94 = 0x4aed34;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_94 = 4;
  iStack_98 = param_1 + 8;
  uStack_9c = 0x4aed40;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_9c = 4;
  iStack_a0 = param_1 + 0xc;
  uStack_a4 = 0x4aed4c;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_a4 = 4;
  iStack_a8 = param_1 + 4;
  uStack_ac = 0x4aed58;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_ac = 4;
  iStack_b0 = param_1 + 0x10;
  uStack_b4 = 0x4aed64;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_b4 = 4;
  iStack_b8 = param_1 + 0x20;
  uStack_bc = 0x4aed70;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_bc = 4;
  iStack_c0 = param_1 + 0x14;
  uStack_c4 = 0x4aed7c;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_c4 = 4;
  iStack_c8 = param_1 + 0x18;
  uStack_cc = 0x4aed88;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  uStack_cc = 4;
  uStack_d0 = param_1 + 0x1c;
  (**(code **)(*(int *)*unaff_ESI + 0x14))();
  (**(code **)(*(int *)*unaff_ESI + 0x14))(&iStack_c8,4);
  uStack_cc = 0;
  if (uStack_d0 != 0) {
    iStack_c8 = param_1 + 0x24;
    do {
      piVar1 = FUN_00571db0();
      iVar2 = FUN_0056e300(0x58,0x10,0,0,piVar1);
      if (iVar2 == 0) {
        uStack_c4 = 0;
      }
      else {
        uStack_c4 = FUN_0049d9f1();
      }
      FUN_0042a6cb(&uStack_c4);
      uVar3 = uStack_cc;
      FUN_004a3999(unaff_ESI);
      uStack_cc = uVar3 + 1;
    } while (uStack_cc < uStack_d0);
  }
  FUN_0049d9f1();
  uVar3 = 0;
  if (uStack_d0 != 8) {
    do {
      FUN_004a3999(unaff_ESI);
      uVar3 = uVar3 + 1;
    } while (uVar3 < 8 - uStack_d0);
  }
  iVar2 = (**(code **)(*(int *)*unaff_ESI + 0x40))();
  if (iVar2 == 0) {
    (**(code **)(*(int *)*unaff_ESI + 0x14))(&iStack_c8,4);
  }
  FUN_0049da1b();
  __security_check_cookie(uStack_64 ^ (uint)&uStack_d0);
  return;
}

