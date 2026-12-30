// FUN_004bc580 at 004bc580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004bc580(void *this,int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined3 extraout_var;
  byte *pbVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  void *this_00;
  float fVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auStack_94 [4];
  int iStack_90;
  int *piStack_8c;
  int local_88;
  int local_84;
  int aiStack_80 [4];
  int aiStack_70 [4];
  int iStack_60;
  float fStack_5c;
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_94;
  local_84 = *(int *)(param_1 + 0x148);
  local_88 = param_1;
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar3 == 0) {
    iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
    if (iVar3 == 2) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"dnalab_menu");
    }
    bVar2 = FUN_0068da30();
    iStack_90 = CONCAT31(extraout_var,bVar2);
    pcVar7 = "LOADING";
    FUN_00408cd6();
    iVar3 = FUN_00552340(pcVar7);
    if (iVar3 != 0) {
      bVar2 = iStack_90 != 0;
      if (bVar2) {
        FUN_00564870(iVar3,-1);
      }
      piStack_8c = (int *)(uint)bVar2;
      FUN_0047f22c(iVar3 + 0x5c);
    }
    if ((iStack_90 == 0) || (*(int *)((int)this + 0x9c) != 0)) {
      pbVar4 = (byte *)(*(int *)(local_88 + 0x164) + 0x78);
      iVar3 = 6;
      do {
        *pbVar4 = *pbVar4 | 1;
        pbVar4 = pbVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    else {
      pbVar4 = (byte *)(*(int *)(local_88 + 0x164) + 0x78);
      iVar3 = 6;
      do {
        *pbVar4 = *pbVar4 & 0xfe;
        pbVar4 = pbVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      if ((*(byte *)(*(int *)((int)this + 0x2c) + 0x24) & 0x80) == 0) {
        pbVar4 = (byte *)(*(int *)(local_88 + 0x164) + 0x7b);
        *pbVar4 = *pbVar4 | 1;
      }
      else {
        pbVar4 = (byte *)(*(int *)(local_88 + 0x164) + 0x7b);
        *pbVar4 = *pbVar4 & 0xfe;
      }
    }
    if (*(int *)((int)this + 0xa4) == 1) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      iVar3 = FUN_004a99a3();
      FUN_004c09d0(iVar3 + 0x68);
      iVar3 = FUN_004a99a3();
      FUN_004ab0c0(iVar3);
      FUN_00555530(0);
      *(undefined4 *)((int)this + 0xa4) = 0xffffffff;
      *(undefined4 *)((int)this + 0x9c) = 1;
      *(undefined4 *)((int)this + 0xa0) = 0;
    }
    iVar3 = *(int *)((int)this + 0xc);
    iVar8 = *(int *)(iVar3 + 0x1c4);
    iVar1 = *(int *)(iVar3 + 0x194);
    iVar3 = *(int *)(iVar3 + 400);
    iVar5 = FUN_004a99a3();
    piStack_8c = *(int **)(*(int *)(iVar5 + 0x68) + -4 + ((iVar1 - iVar3 >> 2) - iVar8) * 4);
    FUN_004f1cb2();
    FUN_0040ac79("DNACharacter_CreateAvatar");
    if (iStack_90 == 0) {
      fStack_5c = fStack_5c + 1000.0;
    }
    FUN_0040ad0d("DNACharacter_CreateAvatar");
    FUN_004ff12f((int *)((int)this + 0x38),&iStack_60);
    if (*(int *)(*(int *)(DAT_007a08e8 + 0x368) + 0x10) != 0) {
      FUN_0040ac79("DNAStrand_DriverBank");
      FUN_0040ad0d("DNAStrand_DriverBank");
      FUN_00495f18(*(undefined4 *)((int)this + 0x14),aiStack_80);
      FUN_0040ac79("DNACharacter_CreateAvatar");
      FUN_0040ad0d("DNACharacter_CreateAvatar");
      FUN_004ff12f((int *)((int)this + 0x38),aiStack_80);
    }
    FUN_00496a0f(*(int *)((int)this + 0x14));
    fVar6 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0xa0);
    *(float *)((int)this + 0xa0) = fVar6;
    if (((0.5 < fVar6) && (*(int *)((int)this + 0x9c) != 0)) && (iStack_90 != 0)) {
      FUN_004f3ee7(*(int **)((int)this + 0x2c),piStack_8c);
      FUN_004ff0d4((int *)((int)this + 0x38),(int *)0x0);
      FUN_004fdf94(*(int **)((int)this + 0x30),0);
      *(undefined4 *)((int)this + 0x9c) = 0;
      *(undefined4 *)((int)this + 0xa0) = 0;
      *(undefined4 *)((int)this + 0xac) = 1;
      FUN_00409a6f(extraout_ECX,acStack_50);
      FUN_00564960();
      FUN_00409a8b(extraout_ECX_00,acStack_50);
    }
    if ((*(int *)((int)this + 0xac) != 0) &&
       ((*(ushort *)(*(int *)((int)this + 0x38) + 0x560) & 0x100) == 0)) {
      iVar3 = piStack_8c[0x45];
      if (iVar3 != 0) {
        FUN_0056f0c0();
      }
      FUN_0049dc20(iVar3);
      FUN_0049619b(*(int *)((int)this + 0x14));
      *(undefined4 *)((int)this + 0xac) = 0;
    }
    iVar3 = local_88;
    if (0 < local_84) {
      if (local_84 < 3) {
        if (*(int *)((int)this + 0xa8) != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
          *(undefined4 *)((int)this + 0x9c) = 1;
          *(undefined4 *)((int)this + 0xa0) = 0;
        }
      }
      else if (local_84 == 6) {
        if (((iStack_90 != 0) && (*(int *)((int)this + 0x9c) == 0)) &&
           ((*(byte *)(*(int *)(local_88 + 0x164) + 0x7a) & 1) == 0)) {
          iVar8 = *(int *)((int)this + 0x14);
          if (iVar8 != 0) {
            FUN_0056f0c0();
          }
          FUN_0049e5f5(iVar8);
          _DAT_0077fc7c = 5;
          local_84 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
          fVar6 = (float)local_84;
          if (local_84 < 0) {
            fVar6 = fVar6 + 4.2949673e+09;
          }
          *(float *)((int)this + 0x1c) = fVar6;
          FUN_00551ae0(*(int *)(iVar3 + 0xcc),1,"crew_dna_detail");
          FUN_004152a3(this_00,"DNAView",0,0,0);
          FUN_0040ac79("DNAStrand_DriverBank01");
          FUN_0040ad0d("DNAStrand_DriverBank01");
          FUN_00495f18(*(undefined4 *)((int)this + 0x14),aiStack_80);
        }
      }
      else if (local_84 == 7) {
        if (((iStack_90 != 0) && (*(int *)((int)this + 0x9c) == 0)) &&
           ((*(byte *)(*(int *)(local_88 + 0x164) + 0x7b) & 1) == 0)) {
          FUN_0040c436(aiStack_80);
          FUN_0040c436(aiStack_70);
          FUN_0040c436(&iStack_60);
          FUN_005513a0(4,&iStack_60,aiStack_70,aiStack_80,(int)this + 0xa4,1);
          if (iStack_60 != 0) {
            FUN_0056e3b0(iStack_60);
          }
          if (aiStack_70[0] != 0) {
            FUN_0056e3b0(aiStack_70[0]);
          }
          if (aiStack_80[0] != 0) {
            FUN_0056e3b0(aiStack_80[0]);
          }
        }
      }
      else if ((local_84 == 0xc) && (iStack_90 != 0)) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
        *(undefined4 *)((int)this + 0x1c) = 0;
        FUN_005520a0(0,0);
      }
    }
    *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  }
  __security_check_cookie(local_c ^ (uint)auStack_94);
  return;
}

