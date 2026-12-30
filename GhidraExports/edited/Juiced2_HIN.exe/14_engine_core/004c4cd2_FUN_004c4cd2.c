// FUN_004c4cd2 at 004c4cd2

void FUN_004c4cd2(void)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  ushort uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar5;
  int iVar6;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 *extraout_ECX_04;
  undefined4 *extraout_ECX_05;
  undefined4 *extraout_ECX_06;
  undefined4 *extraout_ECX_07;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_44 [4];
  uint local_40;
  undefined4 local_3c;
  int local_38;
  ushort local_30;
  undefined2 uStack_2e;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_44;
  bVar3 = FUN_004c6e86();
  if (((CONCAT31(extraout_var,bVar3) != 0) && (DAT_007a9548 != 0)) &&
     (*(int *)(DAT_007992a8 + 0x48) != 0)) {
    FUN_004f495f();
  }
  pcVar1 = (char *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8);
  FUN_004c20eb();
  FUN_0056f8b0();
  FUN_0040cb25(local_2c);
  FUN_0040cb25("");
  FUN_004c7a7b();
  FUN_004c1eb1();
  bVar3 = FUN_004c6e86();
  if (CONCAT31(extraout_var_00,bVar3) == 0) {
    iVar6 = FUN_004c6ed5();
    if (iVar6 == 0) {
      iVar6 = -1;
      piVar5 = (int *)FUN_004c5e2a(extraout_ECX_07);
      FUN_004c59fd(DAT_007988f4,piVar5,iVar6);
    }
  }
  else {
    puVar8 = &DAT_007a9470;
    for (iVar6 = 10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = 0xffff;
      puVar8 = puVar8 + 1;
    }
    uVar4 = FUN_004c7036();
    FUN_004c804e(uVar4);
    iVar6 = (int)*pcVar1;
    DAT_0079880c = 0;
    DAT_00772fdc = 0x41200000;
    piVar5 = (int *)FUN_004c5e2a(extraout_ECX);
    FUN_004c59fd(DAT_007988f4,piVar5,iVar6);
    iVar2 = DAT_007992bc;
    piVar5 = (int *)FUN_00520c4d(*(int *)(DAT_007992bc + 0x54));
    iVar6 = *piVar5 + 4 + DAT_007988ec * 0x108;
    local_40 = DAT_007a09f4 & 0xffff0001;
    local_3c = DAT_007988f0;
    local_30 = ((byte)DAT_007a09f8 & 1) * 2 | (ushort)local_40 | (ushort)_local_30 & 0xfffc;
    piVar5 = (int *)FUN_00516b31(-1);
    local_38 = *piVar5;
    uVar4 = ((((ushort)(*(int *)(iVar6 + 0x40) == 2) * 2 | (ushort)(*(int *)(iVar6 + 0x40) == 1)) *
              2 | *(byte *)(iVar6 + 0x10) & 1) * 2 | *(byte *)(iVar6 + 0xc) & 1) << 2 |
            local_30 & 0xffc3;
    _local_30 = CONCAT22(uStack_2e,
                         uVar4 ^ (*(short *)((local_38 + 9) * 0x14 + *(int *)(iVar2 + 0x50)) << 6 ^
                                 uVar4) & 0xfc0);
    if (DAT_007a9548 != 0) {
      FUN_00584770();
    }
    puVar8 = &DAT_0077d830;
    puVar7 = &DAT_0077d728;
    for (iVar6 = 0x42; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar11 = &LAB_004c43c5;
    uVar9 = 0x108;
    puVar8 = &DAT_0077d728;
    FUN_004c5e2a((undefined4 *)0x0);
    FUN_004c2646(0,(int)puVar8,uVar9,puVar11);
    iVar6 = 1;
    uVar10 = 0x108;
    uVar9 = FUN_004c5e2a(extraout_ECX_00);
    FUN_004c2682(0,uVar9,uVar10,iVar6);
    DAT_007a9460 = DAT_007988f0;
    DAT_007a946c = DAT_0079880c;
    DAT_007a9464 = 1;
    DAT_007a9468 = 0x42f00000;
    puVar8 = &DAT_007a9460;
    puVar7 = &DAT_007a9238;
    for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar11 = &LAB_004c45c0;
    uVar9 = 0x38;
    puVar8 = &DAT_007a9238;
    FUN_004c5e2a((undefined4 *)0x0);
    FUN_004c2646(1,(int)puVar8,uVar9,puVar11);
    iVar6 = 1;
    uVar10 = 0x38;
    uVar9 = FUN_004c5e2a(extraout_ECX_01);
    FUN_004c2682(1,uVar9,uVar10,iVar6);
    FUN_004c5e2a(extraout_ECX_02);
    puVar8 = (undefined4 *)0x0;
    if (DAT_007a9548 != 0) {
      FUN_005853e0(DAT_007a9548,0xb,0x7a92c8,0x30,FUN_004320d2,0);
      puVar8 = extraout_ECX_03;
    }
    iVar6 = 1;
    uVar10 = 0x30;
    uVar9 = FUN_004c5e2a(puVar8);
    FUN_004c2682(0xb,uVar9,uVar10,iVar6);
    DAT_007989f0 = 0;
    puVar11 = &LAB_004c45d4;
    uVar9 = 0x54;
    puVar8 = &DAT_007989f0;
    FUN_004c5e2a(extraout_ECX_04);
    FUN_004c2646(9,(int)puVar8,uVar9,puVar11);
    iVar6 = 1;
    uVar10 = 0x54;
    uVar9 = FUN_004c5e2a(extraout_ECX_05);
    FUN_004c2682(9,uVar9,uVar10,iVar6);
    puVar8 = &DAT_00798810;
    puVar7 = &DAT_007988f8;
    for (iVar6 = 0x33; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar11 = &LAB_004c460c;
    uVar9 = 0xcc;
    puVar8 = &DAT_007988f8;
    FUN_004c5e2a((undefined4 *)0x0);
    FUN_004c2646(10,(int)puVar8,uVar9,puVar11);
    iVar6 = 1;
    uVar10 = 0xcc;
    uVar9 = FUN_004c5e2a(extraout_ECX_06);
    FUN_004c2682(10,uVar9,uVar10,iVar6);
  }
  __security_check_cookie(local_c ^ (uint)auStack_44);
  return;
}

