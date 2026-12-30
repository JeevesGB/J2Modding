// FUN_004cc471 at 004cc471

undefined4 * FUN_004cc471(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *local_14;
  int *local_10;
  undefined1 local_c [4];
  int local_8;
  
  puVar2 = param_1;
  param_1 = (undefined4 *)0x0;
  puVar2[1] = &DAT_00724670;
  puVar2[0x3e] = &DAT_007344bc;
  puVar2[0x3b] = jet::public_interface::IInterface::vftable;
  puVar2[0x3c] = 0x4001;
  FUN_00579c10();
  FUN_0040a0ce();
  *puVar2 = CUIWorld::vftable;
  *(undefined ***)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2) = CUIWorld::vftable;
  *(undefined ***)(*(int *)(puVar2[1] + 8) + 4 + (int)puVar2) = CUIWorld::vftable;
  *(int *)(*(int *)(puVar2[1] + 4) + (int)puVar2) = *(int *)(puVar2[1] + 4) + -0xe8;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0x18] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1c] = 0;
  puVar2[0x1d] = 0;
  puVar2[0x1e] = 0;
  puVar2[0x1f] = 0;
  puVar2[0x20] = 0;
  puVar2[0x21] = 0;
  puVar2[0x24] = 0;
  iVar6 = 2;
  puVar3 = puVar2 + 0x26;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 2;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_0047ef89();
  FUN_004618d2(puVar2 + 0x34);
  FUN_00570730((DAT_007a0a80 & 0xfffffff0) + 0xf,&DAT_007991a0,"Tunnel %d-%d");
  DAT_007a0a80 = DAT_007a0a80 + 1;
  FUN_00409d5a();
  FUN_0040c3a8();
  FUN_00639400(local_14,(int *)&local_10,s_tunnel_00772d84,0,2,3);
  (**(code **)(*local_10 + 0x40))(1);
  puVar3 = FUN_0040afe3();
  if (puVar3[4] == 0) {
    iVar6 = 0;
    FUN_0040afe3();
    FUN_0040b1ab(iVar6);
  }
  piVar4 = &local_8;
  FUN_0040afe3();
  FUN_0040b29a(piVar4);
  FUN_0042a213();
  if (local_8 != 0) {
    FUN_0056f0d0();
    local_8 = 0;
  }
  puVar2[9] = 0;
  *(undefined1 *)((int)puVar2 + 0x6a) = 0;
  *(undefined1 *)((int)puVar2 + 0x69) = 0;
  *(undefined1 *)(puVar2 + 0x1a) = 0;
  *(undefined1 *)((int)puVar2 + 0x6b) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x6f) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x6e) = 0;
  *(undefined1 *)((int)puVar2 + 0x6d) = 0;
  *(undefined1 *)(puVar2 + 0x1b) = 0;
  *(undefined1 *)((int)puVar2 + 0x73) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x72) = 0;
  *(undefined1 *)((int)puVar2 + 0x71) = 0;
  *(undefined1 *)(puVar2 + 0x1c) = 0;
  *(undefined1 *)((int)puVar2 + 0x77) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x76) = 0;
  *(undefined1 *)((int)puVar2 + 0x75) = 0;
  *(undefined1 *)(puVar2 + 0x1d) = 0;
  *(undefined1 *)((int)puVar2 + 0x7b) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x7a) = 0;
  *(undefined1 *)((int)puVar2 + 0x79) = 0;
  *(undefined1 *)(puVar2 + 0x1e) = 0;
  *(undefined1 *)((int)puVar2 + 0x7f) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x7e) = 0;
  *(undefined1 *)((int)puVar2 + 0x7d) = 0;
  *(undefined1 *)(puVar2 + 0x1f) = 0;
  *(undefined1 *)((int)puVar2 + 0x83) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x82) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x81) = 0xff;
  *(undefined1 *)(puVar2 + 0x20) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x87) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x86) = 0xff;
  *(undefined1 *)((int)puVar2 + 0x85) = 0xff;
  *(undefined1 *)(puVar2 + 0x21) = 0xff;
  puVar2[0x22] = 0;
  uVar7 = 0;
  param_1 = puVar2 + 3;
  do {
    piVar4 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_00401063(0x570,0x10,0,0,piVar4);
    if (puVar3 == (undefined4 *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0040e18f(puVar3,*(int **)(puVar2[2] + 8),uVar7);
    }
    puVar3 = param_1 + 1;
    uVar7 = uVar7 + 1;
    *param_1 = uVar5;
    param_1 = puVar3;
  } while (uVar7 < 5);
  iVar6 = *(int *)(*(int *)(puVar2[2] + 8) + 0xc);
  puVar2[8] = 1;
  iVar1 = *(int *)(iVar6 + 0x58);
  puVar2[0xd] = *(undefined4 *)(iVar1 + 0x3fc);
  puVar2[0xe] = *(undefined4 *)(iVar1 + 0x400);
  puVar2[0xf] = *(undefined4 *)(iVar1 + 0x404);
  puVar2[0x10] = *(undefined4 *)(iVar1 + 0x3cc);
  puVar2[0x11] = *(undefined4 *)(iVar1 + 0x3d0);
  puVar2[0x12] = *(undefined4 *)(iVar1 + 0x3d8);
  puVar2[0x13] = *(undefined4 *)(iVar1 + 0x414);
  puVar2[0x14] = *(undefined4 *)(iVar1 + 0x40c);
  puVar2[0x15] = *(undefined4 *)(iVar1 + 0x410);
  puVar2[0x16] = *(undefined4 *)(iVar1 + 0x408);
  if (param_2 == 0) {
    FUN_004cca0e((int)puVar2);
  }
  else {
    puVar2[0x17] = 0;
    puVar2[0xc] = 0;
  }
  iVar1 = DAT_007a0f48;
  puVar2[0x2b] = 0;
  DAT_007a0a7c = puVar2;
  *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(puVar2[2] + 8);
  FUN_00629060();
  local_8 = 0;
  FUN_004181f5();
  FUN_0042a282((int)local_c);
  local_8 = 0;
  FUN_004181f5();
  FUN_0042a282((int)local_c);
  local_8 = 0;
  FUN_004181f5();
  FUN_0042a282((int)local_c);
  local_8 = 0;
  FUN_004181f5();
  FUN_0042a282((int)local_c);
  FUN_00466d37(*(int *)(DAT_007a08e8 + 0x88),puVar2 + 0x34,6,(undefined4 *)0x0);
  param_1 = *(undefined4 **)(puVar2[3] + 0x124);
  if (param_1 != (undefined4 *)0x0) {
    FUN_0056f0c0();
    FUN_00409b96(&param_1,iVar6);
  }
  FUN_0040c332((int *)&param_1);
  FUN_0040c332((int *)&local_10);
  FUN_0040c332((int *)&local_14);
  return puVar2;
}

