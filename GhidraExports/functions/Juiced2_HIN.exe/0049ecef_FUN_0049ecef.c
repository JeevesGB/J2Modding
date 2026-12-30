// FUN_0049ecef at 0049ecef

void __fastcall FUN_0049ecef(int param_1)

{
  void *this;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 in_stack_ffffff88;
  float fVar8;
  float fVar9;
  float fVar10;
  int *local_54;
  int local_50;
  int local_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_54;
  iVar5 = 0;
  uVar1 = FUN_0056a1a0("DRIVERMENU",0);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  uVar1 = FUN_0056a1a0("STATUSTEXT",0);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  iVar2 = FUN_004a99a3();
  if (0 < (int)(*(int *)(iVar2 + 0x6c) - *(int *)(iVar2 + 0x68) & 0xfffffffcU)) {
    do {
      iVar2 = FUN_004a99a3();
      if ((*(byte *)(*(int *)(*(int *)(iVar2 + 0x68) + iVar5 * 4) + 0x24) & 0x80) == 0) {
        iVar2 = FUN_004a99a3();
        FUN_0042a6cb((undefined4 *)(*(int *)(iVar2 + 0x68) + iVar5 * 4));
      }
      iVar5 = iVar5 + 1;
      iVar2 = FUN_004a99a3();
    } while (iVar5 < *(int *)(iVar2 + 0x6c) - *(int *)(iVar2 + 0x68) >> 2);
  }
  FUN_004a99a3();
  FUN_004aaf83((int *)(param_1 + 0xb0));
  piVar3 = *(int **)(*(int *)(param_1 + 0xb0) + *(uint *)(param_1 + 0xc0) * 4);
  local_54 = piVar3;
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0x194) - *(int *)(*(int *)(param_1 + 0xc) + 400) &
      0xfffffffcU) != 0) {
    FUN_00555530(*(uint *)(param_1 + 0xc0));
    FUN_00457a84();
    if (piVar3 != (int *)0x0) {
      local_4c = piVar3[5];
      iStack_48 = piVar3[6];
      iStack_44 = piVar3[7];
      iStack_40 = piVar3[8];
    }
    FUN_00409a6f(extraout_ECX,local_2c);
    FUN_00564960();
    FUN_00409a8b(extraout_ECX_00,local_2c);
    FUN_0040ac79("DNAStrand_FaceOffBank");
    FUN_0040ad0d("DNAStrand_FaceOffBank");
    piVar3 = FUN_00571db0();
    puVar4 = (undefined4 *)FUN_0056e300(0x490,0x10,0,0,piVar3);
    if (puVar4 != (undefined4 *)0x0) {
      iVar5 = 0;
      fVar8 = 0.0;
      fVar9 = 0.0;
      fVar10 = 0.0;
      uVar1 = 0x45b3a000;
      uVar6 = 0;
      fVar7 = 0.0;
      iVar2 = local_54[0x45];
      if (iVar2 != 0) {
        FUN_0056f0c0();
      }
      FUN_0049593f(puVar4,*(undefined4 *)(*(int *)(DAT_007a0a7c + 8) + 8),iVar2,uVar1,uVar6,fVar7,
                   in_stack_ffffff88,fVar8,fVar9,fVar10,piVar3,iVar5);
    }
    FUN_00453954();
    FUN_0042a213();
    if (local_50 != 0) {
      FUN_0056f0d0();
    }
    FUN_00495f18(*(undefined4 *)(param_1 + 0x20),&local_4c);
    local_50 = *(int *)(*(int *)(param_1 + 0xc) + 0x1c4);
    fVar7 = (float)local_50;
    if (local_50 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0x24) = fVar7;
  }
  FUN_004f3ee7(*(int **)(param_1 + 0x38),local_54);
  this = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 8);
  FUN_004fefb2(this,param_1 + 0x44,*(undefined4 **)((int)this + 8),*(int **)(param_1 + 0x38),
               (int *)0x0,0,1);
  FUN_004fdf94(*(int **)(param_1 + 0x3c),0);
  FUN_004f1a45(param_1 + 0x30,(undefined1 *)0x1,0,DAT_0078f290);
  FUN_0040ac79("DNACharacter_CreateAvatar");
  FUN_0040ad0d("DNACharacter_CreateAvatar");
  FUN_004ff12f((int *)(param_1 + 0x44),local_3c);
  *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) = (void *)(param_1 + 0x30);
  FUN_004152a3((void *)(param_1 + 0x30),"DNA_SelectAvatar",0,0,0);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00564870(*(int *)(param_1 + 0x14),-1);
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c4);
  __security_check_cookie(local_c ^ (uint)&local_54);
  return;
}

