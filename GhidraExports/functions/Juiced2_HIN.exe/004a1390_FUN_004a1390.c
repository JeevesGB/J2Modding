// FUN_004a1390 at 004a1390

void __fastcall FUN_004a1390(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined3 extraout_var;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  int *local_5c;
  float local_58;
  uint local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  float local_48;
  float local_3c;
  float local_38;
  float local_34;
  int iStack_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_5c;
  uVar2 = FUN_0056a1a0("DRIVERMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  iVar3 = FUN_004a99a3();
  FUN_004ac8b5(iVar3);
  local_58 = (float)FUN_004a99a3();
  iVar3 = FUN_004a8b2b();
  iVar3 = *(int *)(iVar3 + 0x88);
  FUN_004a8b2b();
  iVar3 = FUN_004a951f(iVar3);
  local_5c = (int *)0x0;
  if (iVar3 != 0) {
    local_5c = *(int **)(iVar3 + 0x50);
  }
  puVar6 = (undefined4 *)(param_1 + 0xa8);
  piVar5 = local_5c;
  FUN_004a99a3();
  FUN_004aaefb(puVar6,(uint)piVar5);
  if (local_5c == (int *)0x0) {
    local_5c = (int *)**(uint **)(param_1 + 0xa8);
  }
  FUN_004a99a3();
  FUN_004aaf83((int *)(param_1 + 0xa8));
  local_4c = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  local_48 = 0.0;
  FUN_00499865(*(int *)(param_1 + 0xac) - *(int *)(param_1 + 0xa8) >> 2);
  puVar6 = local_4c;
  if (local_48 != 0.0) {
    fVar7 = 0.0;
    puVar6 = local_50;
    if (local_48 != 0.0) {
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *(undefined4 *)(*(int *)(param_1 + 0xa8) + (int)fVar7 * 4);
        }
        fVar7 = (float)((int)fVar7 + 1);
        puVar6 = puVar6 + 1;
      } while ((uint)fVar7 < (uint)local_48);
    }
    puVar6 = local_50 + (int)local_48;
  }
  FUN_004a99a3();
  local_54 = 0;
  uVar8 = (int)puVar6 - (int)local_50 >> 2;
  if (uVar8 != 0) {
    do {
      bVar1 = FUN_004f3e8f((int)local_5c);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        uVar8 = local_54;
        if (local_50 != (undefined4 *)0x0) {
          FUN_0056e3b0((int)local_50);
          uVar8 = local_54;
        }
        goto LAB_004a14f3;
      }
      local_54 = local_54 + 1;
    } while (local_54 < uVar8);
  }
  if (local_50 != (undefined4 *)0x0) {
    FUN_0056e3b0((int)local_50);
  }
  uVar8 = 0;
LAB_004a14f3:
  if (0 < *(int *)((int)local_58 + 0x20)) {
    uVar8 = uVar8 - 1;
  }
  FUN_00555530(uVar8);
  local_58 = *(float *)(param_1 + 0x1c);
  if (local_58 != -1.0) {
    uVar9 = FUN_006bc496();
    FUN_00555530((uint)uVar9);
    local_5c = *(int **)(*(int *)(param_1 + 0xa8) + *(int *)(*(int *)(param_1 + 0xc) + 0x1c4) * 4);
  }
  FUN_004f3ee7(*(int **)(param_1 + 0x2c),local_5c);
  iVar3 = param_1 + 0x38;
  FUN_004fefb2(*(void **)(param_1 + 0x2c),iVar3,
               *(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),
               *(void **)(param_1 + 0x2c),(int *)0x0,0,1);
  FUN_004fdf94(*(int **)(param_1 + 0x30),0);
  FUN_004f1a45(param_1 + 0x24,(undefined1 *)0x1,0,DAT_0078f290);
  FUN_0040ac79("DNACharacter_CreateAvatar");
  FUN_0040ad0d("DNACharacter_CreateAvatar");
  FUN_004ff12f((int *)(param_1 + 0x38),&local_3c);
  *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) = (void *)(param_1 + 0x24);
  FUN_004152a3((void *)(param_1 + 0x24),"DNA_SelectAvatar",1,0,0);
  iVar4 = FUN_004a99a3();
  if ((*(int *)(iVar4 + 4) != 3) ||
     (iVar4 = FUN_004a99a3(), uVar2 = extraout_ECX, *(int *)(iVar4 + 8) != 2)) {
    FUN_004a8b2b();
    FUN_004a8b2b();
    uVar2 = extraout_ECX_00;
  }
  local_3c = (float)local_5c[5];
  local_38 = (float)local_5c[6];
  local_34 = (float)local_5c[7];
  iStack_30 = local_5c[8];
  FUN_00409a6f(uVar2,local_2c);
  FUN_00564960();
  FUN_00409a8b(extraout_ECX_01,local_2c);
  FUN_0040ac79("DNAStrand_DriverBank");
  FUN_0040ad0d("DNAStrand_DriverBank");
  piVar5 = FUN_00571db0();
  puVar6 = (undefined4 *)FUN_0056e300(0x490,0x10,0,0,piVar5);
  if (puVar6 != (undefined4 *)0x0) {
    iVar15 = 0;
    iVar4 = local_5c[0x45];
    puVar10 = local_50;
    puVar11 = local_4c;
    fVar7 = local_48;
    fVar12 = local_3c;
    fVar13 = local_38;
    fVar14 = local_34;
    if (iVar4 != 0) {
      FUN_0056f0c0();
    }
    FUN_0049593f(puVar6,*(undefined4 *)(*(int *)(DAT_007a0a7c + 8) + 8),iVar4,puVar10,puVar11,fVar7,
                 iVar3,fVar12,fVar13,fVar14,piVar5,iVar15);
  }
  FUN_00453954();
  FUN_0042a213();
  if (local_58 != 0.0) {
    FUN_0056f0d0();
  }
  FUN_00495f18(*(undefined4 *)(param_1 + 0x14),&local_50);
  iVar3 = FUN_00555d30();
  uVar2 = *(undefined4 *)(iVar3 + 0x10c);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c4);
  __security_check_cookie(local_c ^ (uint)&local_5c);
  return;
}

