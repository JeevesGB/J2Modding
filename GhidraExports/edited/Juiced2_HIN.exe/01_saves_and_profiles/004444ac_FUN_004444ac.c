// FUN_004444ac at 004444ac

void __thiscall FUN_004444ac(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  short *psVar4;
  char *_Str1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined1 auStack_134 [7];
  char cStack_12d;
  uint uStack_12c;
  int *piStack_128;
  int aiStack_124 [4];
  int aiStack_114 [4];
  int *piStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined **ppuStack_f0;
  int aiStack_a8 [6];
  char acStack_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_134;
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if ((iVar2 != 0) || (DAT_007a0b54 != 0)) goto LAB_00444b1f;
  FUN_004012fd();
  iVar2 = FUN_004333a1();
  uVar6 = extraout_ECX;
  if (uStack_12c != 0) {
    FUN_0056f0d0();
    uStack_12c = 0;
    uVar6 = extraout_ECX_00;
  }
  if (iVar2 != 0) goto LAB_00444b1f;
  iVar2 = *(int *)((int)this + 0x10);
  if (iVar2 == 0) {
    iVar2 = *(int *)((int)this + 0x14);
    if (iVar2 != -1) {
      if (iVar2 == 1) {
        *(undefined4 *)((int)this + 0x10) = 2;
      }
      else {
        if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 8) != 0) {
LAB_00444a1b:
          pcVar11 = "menu";
LAB_00444a20:
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar11);
          goto LAB_00444b1f;
        }
        FUN_0040c3c2(aiStack_124);
        FUN_0040c480(aiStack_124);
        FUN_0040c436(aiStack_114);
        FUN_0040c436(aiStack_a8);
        FUN_005513a0(4,aiStack_124,aiStack_a8,aiStack_114,(int *)((int)this + 0x14),1);
        if (aiStack_a8[0] != 0) {
          FUN_0056e3b0(aiStack_a8[0]);
        }
        if (aiStack_114[0] != 0) {
          FUN_0056e3b0(aiStack_114[0]);
        }
        *(undefined4 *)((int)this + 0x10) = 1;
        if (aiStack_124[0] != 0) {
          FUN_0056e3b0(aiStack_124[0]);
        }
      }
      *(undefined4 *)((int)this + 0x14) = 0xffffffff;
    }
    if (*(int *)((int)this + 0x18) == -1) goto LAB_00444b1f;
    *(undefined4 *)((int)this + 0x18) = 0xffffffff;
LAB_00444ae6:
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x48))(1);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
    *(undefined4 *)((int)this + 0x10) = 3;
    goto LAB_00444b1f;
  }
  if (iVar2 == 1) {
    if (*(int *)((int)this + 0x14) != -1) {
      if (*(int *)((int)this + 0x14) == 1) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x48))(0);
        pcVar11 = "Ava_Gender";
      }
      else {
        pcVar11 = "EnterName";
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar11);
      *(undefined4 *)((int)this + 0x14) = 0xffffffff;
    }
    goto LAB_00444b1f;
  }
  if (iVar2 == 2) {
    piStack_104 = (int *)((int)this + 0x14);
    if (*piStack_104 != -1) {
      *piStack_104 = -1;
      goto LAB_00444ae6;
    }
    piStack_128 = (int *)((int)this + 0x1c);
    if (*piStack_128 == -1) {
      piStack_104 = (int *)((int)this + 0x18);
      if (*piStack_104 == -1) {
        piStack_128 = (int *)0x0;
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x68))();
        FUN_005700d0(acStack_90);
        FUN_005700f0(acStack_90,".jgsf");
        piVar5 = (int *)FUN_004012fd();
        bVar1 = FUN_0063ec50(*piVar5);
        if (iStack_fc != 0) {
          FUN_0056f0d0();
          iStack_fc = 0;
        }
        if (CONCAT31(extraout_var,bVar1) == 0) {
LAB_00444926:
          FUN_0040c3eb(aiStack_124);
          FUN_0040c3eb(aiStack_114);
          FUN_0040c436(aiStack_a8);
          piVar5 = piStack_104;
        }
        else {
          uStack_12c = 0;
          while( true ) {
            FUN_004012fd();
            uVar3 = FUN_0063edf0();
            cStack_12d = uStack_12c < uVar3;
            if (iStack_f8 != 0) {
              FUN_0056f0d0();
              iStack_f8 = 0;
            }
            if (cStack_12d == '\0') break;
            FUN_004012fd();
            psVar4 = (short *)FUN_0063ee10();
            uVar3 = FUN_00570040(psVar4);
            cStack_12d = 0x15 < uVar3;
            if (iStack_f4 != 0) {
              FUN_0056f0d0();
              iStack_f4 = 0;
            }
            if (cStack_12d == '\0') {
              FUN_004012fd();
              FUN_0063ee10();
              FUN_005700d0((undefined1 *)aiStack_a8);
              if (iStack_100 != 0) {
                FUN_0056f0d0();
                iStack_100 = 0;
              }
              pcVar11 = __strupr((char *)aiStack_a8);
              _Str1 = __strupr(acStack_90);
              iVar2 = __stricmp(_Str1,pcVar11);
              if (iVar2 == 0) {
                piStack_128 = (int *)0x1;
              }
            }
            uStack_12c = uStack_12c + 1;
          }
          if (piStack_128 == (int *)0x0) goto LAB_00444926;
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"EnterName");
          FUN_0040c3eb(aiStack_124);
          FUN_0040c3eb(aiStack_114);
          FUN_0040c436(aiStack_a8);
          piVar5 = (int *)0x0;
        }
        FUN_005513a0(2,aiStack_a8,aiStack_114,aiStack_124,piVar5,0);
        if (aiStack_a8[0] != 0) {
          FUN_0056e3b0(aiStack_a8[0]);
        }
        if (aiStack_114[0] != 0) {
          FUN_0056e3b0(aiStack_114[0]);
        }
        goto LAB_004446c8;
      }
      *piStack_104 = -1;
      FUN_004c2108();
      iVar2 = FUN_005915a0();
      ppuStack_f0 = jet::Network::User::vftable;
      if (iVar2 == 0) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x78))();
        FUN_0040c3eb(aiStack_124);
        FUN_0040c3eb(aiStack_114);
      }
      else {
        iVar2 = **(int **)(DAT_007a08e8 + 0x3d8);
        FUN_004c2108();
        (**(code **)(iVar2 + 0x74))();
        FUN_0040c3eb(aiStack_124);
        FUN_0040c3eb(aiStack_114);
      }
      FUN_0040c436(aiStack_a8);
      piVar5 = piStack_128;
    }
    else {
      *piStack_128 = -1;
      FUN_0040c3eb(aiStack_124);
      FUN_0040c3eb(aiStack_114);
      FUN_0040c436(aiStack_a8);
      piVar5 = piStack_104;
    }
    FUN_005513a0(2,aiStack_a8,aiStack_114,aiStack_124,piVar5,0);
    if (aiStack_a8[0] != 0) {
      FUN_0056e3b0(aiStack_a8[0]);
    }
    if (aiStack_114[0] != 0) {
      FUN_0056e3b0(aiStack_114[0]);
    }
  }
  else {
    if (iVar2 != 3) goto LAB_00444b1f;
    piVar5 = (int *)((int)this + 0x14);
    if (*piVar5 != -1) {
      *piVar5 = -1;
      FUN_00401316(uVar6,0);
    }
    iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
    if (iVar2 != 4) {
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 8) != 0) goto LAB_00444a1b;
      pcVar11 = "Ava_Gender";
      goto LAB_00444a20;
    }
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x48))(0);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
    FUN_0040c3eb(aiStack_a8);
    FUN_0040c3eb(aiStack_114);
    FUN_0040c436(aiStack_124);
    uVar10 = 0;
    piVar9 = aiStack_a8;
    piVar8 = aiStack_114;
    piVar7 = aiStack_124;
    uVar6 = 2;
    FUN_00408cd6();
    FUN_005513a0(uVar6,piVar7,piVar8,piVar9,piVar5,uVar10);
    if (aiStack_124[0] != 0) {
      FUN_0056e3b0(aiStack_124[0]);
    }
    aiStack_124[0] = aiStack_a8[0];
    if (aiStack_114[0] != 0) {
      FUN_0056e3b0(aiStack_114[0]);
      aiStack_124[0] = aiStack_a8[0];
    }
  }
LAB_004446c8:
  if (aiStack_124[0] != 0) {
    FUN_0056e3b0(aiStack_124[0]);
  }
LAB_00444b1f:
  __security_check_cookie(local_c ^ (uint)auStack_134);
  return;
}

