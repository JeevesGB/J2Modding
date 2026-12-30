// FUN_004a6604 at 004a6604

undefined4 __thiscall FUN_004a6604(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar10;
  undefined4 uVar11;
  bool bVar12;
  float10 fVar13;
  float fVar14;
  undefined4 *puVar15;
  char *pcVar16;
  float fVar17;
  uint uStack_104;
  int *piStack_100;
  uint local_fc;
  undefined4 *local_f8;
  uint uStack_f4;
  void *local_f0;
  int aiStack_ec [4];
  int *local_dc;
  float fStack_d8;
  int local_d4;
  int aiStack_d0 [2];
  int *piStack_c8;
  int *piStack_c0;
  int aiStack_bc [4];
  int *piStack_ac;
  int *piStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int aiStack_c [2];
  
  local_d4 = *(int *)(param_1 + 0x148);
  local_fc = 0;
  local_f0 = this;
  iVar2 = FUN_004a99a3();
  local_f8 = FUN_004ac8b5(iVar2);
  if (*(int *)((int)this + 0x34) != 0) {
    FUN_00558c20(*(undefined4 *)((int)this + 0x18),1);
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  FUN_0044eef0(*(void **)((int)this + 0x58),(float *)((int)this + 0x70),(float *)((int)this + 0x80))
  ;
  FUN_0044eef0(*(void **)((int)this + 0x5c),(float *)((int)this + 0xa0),(float *)((int)this + 0xb0))
  ;
  FUN_0044eef0(*(void **)((int)this + 0x60),(float *)((int)this + 0xd0),(float *)((int)this + 0xe0))
  ;
  FUN_0044eef0(*(void **)((int)this + 100),(float *)((int)this + 0x100),(float *)((int)this + 0x110)
              );
  if (*(int *)((int)this + 0x54) == 0) {
    FUN_004a50c3(&local_dc);
    FUN_004a5a9f(local_f8 + 9);
    if (local_dc != (int *)0x0) {
      FUN_0056f0d0();
    }
    FUN_00558c20(*(undefined4 *)((int)this + 0x18),1);
    *(undefined4 *)((int)this + 0x54) = 1;
  }
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar2 == 2) {
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 == 0) {
      iVar2 = FUN_004a99a3();
      FUN_004ac151(iVar2);
      FUN_004a8b2b();
      FUN_004b9dc0(0,1);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
LAB_004a67a8:
      FUN_004a659f((int)this,1);
      piVar3 = FUN_004a50c3(&local_dc);
      *(undefined4 *)(*piVar3 + 0x20) = 0;
      if (local_dc != (int *)0x0) {
        FUN_0056f0d0();
      }
      return 1;
    }
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return 1;
      }
      FUN_004a8b2b();
      FUN_004b9dc0(0,1);
      pcVar16 = "racelab_hub";
      goto LAB_004a6768;
    }
LAB_004a6753:
    FUN_004a8b2b();
    FUN_004b9dc0(0,1);
    pcVar16 = "racelab_RivalSel";
LAB_004a6768:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar16);
    return 1;
  }
  piStack_ac = (int *)((int)this + 0x40);
  if (*piStack_ac == 1) {
    iVar2 = FUN_004a99a3();
    if (*(int *)(iVar2 + 0x498) == 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
      *(undefined4 *)((int)this + 0x4c) = 2;
      return 1;
    }
    if ((local_f8[10] - local_f8[9] & 0xfffffffc) != 0) {
      piVar3 = FUN_004a50c3(&piStack_c0);
      *(undefined4 *)(*piVar3 + 0x20) = 1;
      if (piStack_c0 != (int *)0x0) {
        FUN_0056f0d0();
        piStack_c0 = (int *)0x0;
      }
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
      *(undefined4 *)((int)this + 0x4c) = 1;
      return 1;
    }
    piVar3 = FUN_004a50c3(&local_dc);
    *(undefined4 *)(*piVar3 + 0x20) = 2;
    if (local_dc != (int *)0x0) {
      FUN_0056f0d0();
    }
    goto LAB_004a6753;
  }
  if (*piStack_ac == 0) {
    iVar2 = FUN_004a99a3();
    if (*(int *)(iVar2 + 0x498) == 0) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_hub");
      FUN_004a99a3();
      FUN_004af168(extraout_ECX_00);
    }
    else {
      piStack_100 = local_f8 + 9;
      if ((local_f8[10] - *piStack_100 & 0xfffffffcU) == 0) {
        piVar3 = FUN_004a50c3(&local_dc);
        *(undefined4 *)(*piVar3 + 0x20) = 2;
        if (local_dc != (int *)0x0) {
          FUN_0056f0d0();
        }
      }
      else {
        FUN_004a99a3();
        FUN_004af168(extraout_ECX);
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_RivalSel");
    }
    FUN_004a8b2b();
    FUN_004b9dc0(0,1);
    return 1;
  }
  local_dc = (int *)((int)this + 0x48);
  if (*local_dc == 1) {
    iVar2 = FUN_004a8b2b();
    iVar2 = *(int *)(iVar2 + 0x88);
    FUN_004a8b2b();
    iVar2 = FUN_004a951f(iVar2);
    iVar4 = FUN_004a99a3();
    FUN_004f3eff(*(int **)(*(int *)(iVar4 + 0x68) + *(int *)((int)this + 0x50) * 4),
                 *(int **)(iVar2 + 0x50),1,1);
LAB_004a69a5:
    *local_dc = -1;
    return 1;
  }
  if (*local_dc == 0) goto LAB_004a69a5;
  if (*(int *)((int)this + 0x3c) == 1) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
    *(undefined4 *)((int)this + 0x4c) = 0;
    return 1;
  }
  if (*(int *)((int)this + 0x3c) == 0) {
    iVar2 = FUN_004a99a3();
    FUN_004ac151(iVar2);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
    FUN_004a99a3();
    FUN_004a99a3();
    FUN_0040249b();
    FUN_004a659f((int)this,0);
    return 1;
  }
  piStack_38 = (int *)((int)this + 0x38);
  iVar2 = *piStack_38;
  if (iVar2 != -1) {
    if (iVar2 == 0) {
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar2 = 6;
      do {
        *pbVar5 = *pbVar5 & 0xfe;
        pbVar5 = pbVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    else if (iVar2 == 1) {
      uStack_f4 = 0;
      if ((int)(local_f8[10] - local_f8[9]) >> 2 != 0) {
        do {
          iVar2 = FUN_00457ee7();
          if (iVar2 != 0) goto LAB_004a6c2f;
          uStack_f4 = uStack_f4 + 1;
        } while (uStack_f4 < (uint)((int)(local_f8[10] - local_f8[9]) >> 2));
      }
      if ((local_f8[6] == 0xc) || (local_f8[6] == 0xb)) {
LAB_004a6c2f:
        iVar2 = FUN_004a99a3();
        FUN_004ac151(iVar2);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
        FUN_004a99a3();
        FUN_004a99a3();
        FUN_0040249b();
        goto LAB_004a67a8;
      }
      FUN_0040c436(aiStack_bc);
      FUN_0040c436(aiStack_ec);
      FUN_0040c436(aiStack_d0);
      FUN_005513a0(4,aiStack_d0,aiStack_ec,aiStack_bc,(int)this + 0x3c,1);
      if (aiStack_d0[0] != 0) {
        FUN_0056e3b0(aiStack_d0[0]);
      }
      if (aiStack_ec[0] != 0) {
        FUN_0056e3b0(aiStack_ec[0]);
      }
      if (aiStack_bc[0] != 0) {
        FUN_0056e3b0(aiStack_bc[0]);
      }
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar2 = 6;
      do {
        *pbVar5 = *pbVar5 | 1;
        pbVar5 = pbVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      FUN_0040c3c2(aiStack_ec);
      FUN_0040c480(aiStack_ec);
      FUN_00561300(3,aiStack_ec,-1);
      FUN_0040c480(aiStack_ec);
      FUN_00561300(1,aiStack_ec,-1);
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
      *pbVar5 = *pbVar5 & 0xfe;
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
      *pbVar5 = *pbVar5 & 0xfe;
      if (aiStack_ec[0] != 0) {
        FUN_0056e3b0(aiStack_ec[0]);
      }
    }
    *piStack_38 = -1;
  }
  iVar2 = FUN_004a8b2b();
  piStack_c0 = *(int **)(iVar2 + 0x88);
  uStack_f4 = 0;
  if (local_d4 == 4) {
    iVar2 = FUN_004a8b2b();
    bVar12 = piStack_c0 == (int *)((*(int *)(iVar2 + 0xbc) - *(int *)(iVar2 + 0xb8)) / 0x4c + -1);
LAB_004a6c82:
    if (!bVar12) {
      uStack_f4 = 1;
    }
  }
  else if (local_d4 == 3) {
    bVar12 = piStack_c0 == (int *)0x0;
    goto LAB_004a6c82;
  }
  FUN_004a50c3(&uStack_104);
  iVar2 = FUN_004a8b2b();
  FUN_004a8b2b();
  piStack_100 = local_f8 + 9;
  FUN_004a930f(iVar2 + 0x58,piStack_100);
  if (uStack_104 != 0) {
    FUN_0056f0d0();
  }
  FUN_004a8b2b();
  FUN_004c1cae(&piStack_c0);
  FUN_004a8b2b();
  FUN_004c1cae(&piStack_a4);
  if (*(int *)((int)this + 0x28) == 0) {
    iVar2 = **(int **)((int)this + 0xc);
    fVar13 = (float10)(**(code **)(*piStack_a4 + 0x18))();
    fVar13 = (float10)(**(code **)(*piStack_c0 + 0x14))((float)(fVar13 + (float10)0.01));
    (**(code **)(iVar2 + 0x10))((float)(fVar13 - (float10)0.1));
    iVar2 = **(int **)((int)this + 0x10);
    fVar13 = (float10)(**(code **)(*piStack_ac + 0x18))();
    fVar13 = (float10)(**(code **)(*piStack_c8 + 0x14))((float)(fVar13 + (float10)0.01));
    (**(code **)(iVar2 + 0x10))((float)(fVar13 - (float10)0.1));
  }
  else {
    FUN_004a8b2b();
    iVar2 = FUN_0049d9a0();
    if (iVar2 != 0) {
      *(undefined4 *)((int)this + 0x28) = 0;
    }
  }
  piVar3 = FUN_004a50c3(&uStack_104);
  iVar2 = *(int *)(*piVar3 + 0xc);
  if (uStack_104 != 0) {
    FUN_0056f0d0();
  }
  if (iVar2 == 0) {
    FUN_0040c3c2(aiStack_ec);
    iVar2 = FUN_004a99a3();
    if (*(int *)(iVar2 + 0x498) != 0) {
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
      *pbVar5 = *pbVar5 & 0xfe;
    }
    FUN_0040c480(aiStack_ec);
    FUN_00561300(3,aiStack_ec,-1);
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar5 = *pbVar5 & 0xfe;
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
    *pbVar5 = *pbVar5 & 0xfe;
  }
  else {
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar5 = *pbVar5 | 1;
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar5 = *pbVar5 | 1;
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar5 = *pbVar5 & 0xfe;
    FUN_0040c3c2(aiStack_ec);
    FUN_0040c480(aiStack_ec);
    FUN_00561300(0,aiStack_ec,-1);
  }
  if (aiStack_ec[0] != 0) {
    FUN_0056e3b0(aiStack_ec[0]);
  }
  piVar3 = FUN_004a50c3(&uStack_104);
  iVar2 = *(int *)(*piVar3 + 0x24);
  if (uStack_104 != 0) {
    FUN_0056f0d0();
  }
  if (iVar2 == 0) {
    piVar3 = FUN_004a50c3(&uStack_104);
    iVar2 = *(int *)(*piVar3 + 0xc);
    if (uStack_104 != 0) {
      FUN_0056f0d0();
    }
    if (iVar2 == 0) {
      iVar2 = FUN_004a8b2b();
      iVar2 = *(int *)(iVar2 + 0x88);
      FUN_004a8b2b();
      iVar2 = FUN_004a94f1(iVar2);
      if (iVar2 == 0) {
        FUN_0040c3c2(aiStack_ec);
        FUN_0040c480(aiStack_ec);
        FUN_00561300(3,aiStack_ec,-1);
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
        *pbVar5 = *pbVar5 | 1;
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7c);
        *pbVar5 = *pbVar5 | 1;
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7d);
        *pbVar5 = *pbVar5 | 1;
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
        *pbVar5 = *pbVar5 & 0xfe;
        iVar2 = aiStack_ec[0];
        goto LAB_004a7061;
      }
      iVar2 = FUN_004a8b2b();
      iVar2 = *(int *)(iVar2 + 0x88);
      FUN_004a8b2b();
      iVar4 = FUN_004a951f(iVar2);
      FUN_0040c3c2(aiStack_d0);
      FUN_0040c480(aiStack_d0);
      FUN_00561300(3,aiStack_d0,-1);
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar5 = *pbVar5 & 0xfe;
      FUN_0040c3c2(aiStack_ec);
      FUN_0040c480(aiStack_ec);
      FUN_00561300(2,aiStack_ec,-1);
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
      *pbVar5 = *pbVar5 & 0xfe;
      iVar2 = *(int *)(iVar4 + 0x50);
      if (((*(byte *)(iVar2 + 0x24) & 0x80) == 0) || (*(int *)(iVar4 + 0xc) != 2)) {
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7c);
        *pbVar5 = *pbVar5 | 1;
LAB_004a7044:
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7d);
        *pbVar5 = *pbVar5 | 1;
      }
      else {
        puVar10 = &uStack_104;
        FUN_004a99a3();
        iVar2 = FUN_004ac5e5(iVar2,puVar10);
        if (iVar2 == 0) {
          pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7c);
          *pbVar5 = *pbVar5 & 0xfe;
        }
        else {
          pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7c);
          *pbVar5 = *pbVar5 | 1;
        }
        piVar3 = *(int **)(iVar4 + 0x54);
        puVar10 = &uStack_104;
        FUN_004a99a3();
        iVar2 = FUN_004ac59f(piVar3,puVar10);
        if (iVar2 != 0) goto LAB_004a7044;
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7d);
        *pbVar5 = *pbVar5 & 0xfe;
      }
      iVar2 = aiStack_d0[0];
      if (aiStack_ec[0] != 0) {
        FUN_0056e3b0(aiStack_ec[0]);
        iVar2 = aiStack_d0[0];
      }
      goto LAB_004a7061;
    }
  }
  else {
    FUN_0040c3c2(aiStack_ec);
    FUN_0040c480(aiStack_ec);
    FUN_00561300(2,aiStack_ec,-1);
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar5 = *pbVar5 & 0xfe;
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar5 = *pbVar5 | 1;
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar5 = *pbVar5 | 1;
    pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
    *pbVar5 = *pbVar5 | 1;
    iVar2 = aiStack_ec[0];
LAB_004a7061:
    if (iVar2 != 0) {
      FUN_0056e3b0(iVar2);
    }
  }
  piVar3 = FUN_004a50c3(&uStack_104);
  iVar2 = *(int *)(*piVar3 + 0x1c);
  if (uStack_104 != 0) {
    FUN_0056f0d0();
  }
  if (iVar2 != 0) {
    piVar3 = FUN_004a50c3(&uStack_104);
    if ((*(int *)(*piVar3 + 0x24) == 0) || (bVar12 = true, local_d4 != 3)) {
      bVar12 = false;
    }
    local_fc = 0;
    if (uStack_104 != 0) {
      FUN_0056f0d0();
    }
    piVar3 = FUN_004a50c3(&uStack_104);
    if (bVar12) {
      iVar2 = *(int *)(*piVar3 + 0xc);
      if (uStack_104 != 0) {
        FUN_0056f0d0();
      }
      if (iVar2 == 0) {
        iVar2 = FUN_004a8b2b();
        iVar2 = *(int *)(iVar2 + 0x88);
        FUN_004a8b2b();
        iVar4 = FUN_004a94f1(iVar2);
        if (iVar4 == 0) {
          iVar2 = FUN_004a8b2b();
          uStack_104 = *(uint *)(iVar2 + 0x88);
LAB_004a7234:
          if (uStack_104 != 0) {
            FUN_005520a0(0,0);
            iVar2 = FUN_004a8b2b();
            fVar14 = *(float *)(iVar2 + 0x8c);
            fVar17 = 0.0;
            iVar2 = FUN_004a8b2b();
            FUN_004b9cb3((void *)0x0,(int *)(iVar2 + 200),fVar14,fVar17);
            FUN_004a8b2b();
            iVar2 = uStack_104 - 1;
LAB_004a7498:
            FUN_004b9def(iVar2,0);
          }
        }
        else if (iVar2 != 0) {
          iVar4 = FUN_004a8b2b();
          fVar14 = *(float *)(iVar4 + 0x8c);
          fVar17 = 0.0;
          iVar4 = FUN_004a8b2b();
          FUN_004b9cb3("SELECT",(int *)(iVar4 + 200),fVar14,fVar17);
          FUN_004a8b2b();
          FUN_004a8b2b();
          iVar2 = iVar2 + -1;
LAB_004a716f:
          FUN_004a9762(piStack_100,iVar2);
          FUN_004a8b2b();
          FUN_004b9def(iVar2,0);
          iVar2 = FUN_004a8b2b();
          FUN_004a50c3(&uStack_104);
          FUN_004a5ee2(iVar2 + 0x58,piStack_100);
          if (uStack_104 != 0) {
            FUN_0056f0d0();
          }
          iVar2 = FUN_004a8b2b();
          FUN_004a8b2b();
          FUN_004a9497(iVar2 + 0x58,piStack_100);
        }
      }
    }
    else {
      if ((*(int *)(*piVar3 + 0x24) == 0) || (bVar12 = true, local_d4 != 4)) {
        bVar12 = false;
      }
      local_fc = 0;
      if (uStack_104 != 0) {
        FUN_0056f0d0();
      }
      if (bVar12) {
        piVar3 = FUN_004a50c3(&uStack_104);
        iVar2 = *(int *)(*piVar3 + 0xc);
        if (uStack_104 != 0) {
          FUN_0056f0d0();
        }
        if (iVar2 == 0) {
          iVar2 = FUN_004a8b2b();
          iVar2 = *(int *)(iVar2 + 0x88);
          iVar6 = FUN_004a8b2b();
          iVar4 = *(int *)(iVar6 + 0xcc);
          iVar6 = *(int *)(iVar6 + 200);
          FUN_004a8b2b();
          iVar7 = FUN_004a94f1(iVar2);
          if (iVar7 == 0) {
LAB_004a740e:
            iVar2 = FUN_004a8b2b();
            uVar9 = *(uint *)(iVar2 + 0x88);
            uStack_104 = uVar9;
            iVar2 = FUN_004a8b2b();
            if (uVar9 != (*(int *)(iVar2 + 0xcc) - *(int *)(iVar2 + 200)) / 0x4c - 1U) {
              FUN_005520a0(0,0);
              iVar2 = FUN_004a8b2b();
              fVar14 = -0.0 - *(float *)(iVar2 + 0x8c);
              fVar17 = 0.0;
              iVar2 = FUN_004a8b2b();
              FUN_004b9cb3((void *)0x0,(int *)(iVar2 + 200),fVar14,fVar17);
              FUN_004a8b2b();
              iVar2 = uStack_104 + 1;
              goto LAB_004a7498;
            }
          }
          else if (iVar2 != (iVar4 - iVar6) / 0x4c + -1) {
            iVar4 = FUN_004a8b2b();
            fVar14 = -0.0 - *(float *)(iVar4 + 0x8c);
            fVar17 = 0.0;
            iVar4 = FUN_004a8b2b();
            FUN_004b9cb3("SELECT",(int *)(iVar4 + 200),fVar14,fVar17);
            uStack_104 = FUN_004a8b2b();
            FUN_004a8b2b();
            iVar2 = iVar2 + 1;
            goto LAB_004a716f;
          }
        }
      }
      else if (local_d4 == 3) {
        piVar3 = FUN_004a50c3(&uStack_104);
        iVar2 = *(int *)(*piVar3 + 0xc);
        if (uStack_104 != 0) {
          FUN_0056f0d0();
        }
        if (iVar2 == 0) {
          iVar2 = FUN_004a8b2b();
          uStack_104 = *(uint *)(iVar2 + 0x88);
          goto LAB_004a7234;
        }
      }
      else if (local_d4 == 4) {
        piVar3 = FUN_004a50c3(&uStack_104);
        iVar2 = *(int *)(*piVar3 + 0xc);
        if (uStack_104 != 0) {
          FUN_0056f0d0();
        }
        if (iVar2 == 0) goto LAB_004a740e;
      }
    }
  }
  iVar2 = FUN_004a99a3();
  if (*(int *)(iVar2 + 0x498) == 0) {
LAB_004a74d0:
    bVar12 = false;
  }
  else {
    local_fc = 4;
    piVar3 = FUN_004a50c3(&uStack_104);
    bVar12 = true;
    if (*(int *)(*piVar3 + 0xc) != 0) goto LAB_004a74d0;
  }
  if (((local_fc & 4) != 0) && (local_fc = local_fc & 0xfffffffb, uStack_104 != 0)) {
    FUN_0056f0d0();
  }
  if (bVar12) {
    FUN_0040c3c2(aiStack_d0);
    FUN_0040c480(aiStack_d0);
    FUN_00561300(0,aiStack_d0,-1);
    if (aiStack_d0[0] != 0) {
      FUN_0056e3b0(aiStack_d0[0]);
    }
  }
  else {
    iVar2 = FUN_004a99a3();
    if (*(int *)(iVar2 + 0x498) == 0) {
      local_fc = local_fc | 8;
      piVar3 = FUN_004a50c3(&uStack_104);
      bVar12 = true;
      if (*(int *)(*piVar3 + 0xc) != 0) goto LAB_004a7565;
    }
    else {
LAB_004a7565:
      bVar12 = false;
    }
    if (((local_fc & 8) != 0) && (local_fc = local_fc & 0xfffffff7, uStack_104 != 0)) {
      FUN_0056f0d0();
    }
    if (bVar12) {
      piVar3 = FUN_004a50c3(&uStack_104);
      iVar2 = *(int *)(*piVar3 + 0x24);
      if (uStack_104 != 0) {
        FUN_0056f0d0();
      }
      if (iVar2 == 0) {
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
        *pbVar5 = *pbVar5 & 0xfe;
      }
      else {
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
        *pbVar5 = *pbVar5 | 1;
      }
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar5 = *pbVar5 | 1;
    }
  }
  pvVar1 = local_f0;
  switch(local_d4) {
  case 3:
    if ((uStack_f4 != 0) && (*(int *)((int)local_f0 + 0x94) == -1)) {
      *(int *)((int)local_f0 + 0x94) = 0;
      *(undefined4 *)((int)local_f0 + 0xc4) = 0;
      *(undefined4 *)((int)local_f0 + 0x8c) = 0;
      *(undefined4 *)((int)local_f0 + 0xbc) = 0;
      fVar13 = (float10)(**(code **)(**(int **)((int)local_f0 + 0x58) + 0x14))();
      local_dc = (int *)(float)(fVar13 - (float10)DAT_00795678);
      fVar13 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x58) + 0x18))();
      fStack_d8 = (float)fVar13;
      fVar13 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x58) + 0x14))();
      piStack_ac = (int *)(float)fVar13;
      fVar13 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x58) + 0x18))();
      *(int **)((int)pvVar1 + 0x70) = local_dc;
      *(float *)((int)pvVar1 + 0x74) = fStack_d8;
      *(int **)((int)pvVar1 + 0x80) = piStack_ac;
      *(float *)((int)pvVar1 + 0x84) = (float)fVar13;
      *(int **)((int)pvVar1 + 0xa0) = local_dc;
      *(float *)((int)pvVar1 + 0xa4) = fStack_d8;
      *(int **)((int)pvVar1 + 0xb0) = piStack_ac;
      *(float *)((int)pvVar1 + 0xb4) = (float)fVar13;
    }
    piVar3 = FUN_004a50c3(&iStack_8c);
    iVar2 = *(int *)(*piVar3 + 0x24);
    if (iStack_8c != 0) {
      FUN_0056f0d0();
      iStack_8c = 0;
    }
    if (iVar2 == 0) {
      piVar3 = FUN_004a50c3(&iStack_84);
      if (*(int *)(*piVar3 + 0xc) == 0) {
        FUN_004a651a(local_f8,*(int *)((int)pvVar1 + 0x18));
      }
      if (iStack_84 != 0) {
        FUN_0056f0d0();
        iStack_84 = 0;
      }
    }
    piVar3 = FUN_004a50c3(&iStack_14);
    FUN_004a6424(*piVar3);
    iStack_10 = iStack_14;
    goto LAB_004a83e6;
  case 4:
    if ((uStack_f4 != 0) && (*(int *)((int)local_f0 + 0xf4) == -1)) {
      *(int *)((int)local_f0 + 0xf4) = 0;
      *(undefined4 *)((int)local_f0 + 0x124) = 0;
      *(undefined4 *)((int)local_f0 + 0xec) = 0;
      *(undefined4 *)((int)local_f0 + 0x11c) = 0;
      fVar13 = (float10)(**(code **)(**(int **)((int)local_f0 + 0x60) + 0x14))();
      local_dc = (int *)(float)(fVar13 + (float10)DAT_00795678);
      fVar13 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x60) + 0x18))();
      fStack_d8 = (float)fVar13;
      fVar13 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x60) + 0x14))();
      piStack_ac = (int *)(float)fVar13;
      fVar13 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x60) + 0x18))();
      *(int **)((int)pvVar1 + 0xd0) = local_dc;
      *(float *)((int)pvVar1 + 0xd4) = fStack_d8;
      *(int **)((int)pvVar1 + 0xe0) = piStack_ac;
      *(float *)((int)pvVar1 + 0xe4) = (float)fVar13;
      *(int **)((int)pvVar1 + 0x100) = local_dc;
      *(float *)((int)pvVar1 + 0x104) = fStack_d8;
      *(int **)((int)pvVar1 + 0x110) = piStack_ac;
      *(float *)((int)pvVar1 + 0x114) = (float)fVar13;
    }
    piVar3 = FUN_004a50c3(&iStack_7c);
    iVar2 = *(int *)(*piVar3 + 0x24);
    if (iStack_7c != 0) {
      FUN_0056f0d0();
      iStack_7c = 0;
    }
    if (iVar2 == 0) {
      piVar3 = FUN_004a50c3(&iStack_74);
      if (*(int *)(*piVar3 + 0xc) == 0) {
        FUN_004a651a(local_f8,*(int *)((int)pvVar1 + 0x18));
      }
      if (iStack_74 != 0) {
        FUN_0056f0d0();
        iStack_74 = 0;
      }
    }
    piVar3 = FUN_004a50c3(aiStack_c);
    FUN_004a6424(*piVar3);
    iStack_10 = aiStack_c[0];
LAB_004a83e6:
    if (iStack_10 != 0) {
      FUN_0056f0d0();
    }
    break;
  case 5:
    iVar2 = FUN_004a99a3();
    if (*(int *)(iVar2 + 0x498) == 0) {
      local_fc = local_fc | 0x20;
      piVar3 = FUN_004a50c3(&iStack_90);
      bVar12 = true;
      if (*(int *)(*piVar3 + 0xc) != 0) goto LAB_004a79b2;
    }
    else {
LAB_004a79b2:
      bVar12 = false;
    }
    if (((local_fc & 0x20) != 0) && (local_fc = local_fc & 0xffffffdf, iStack_90 != 0)) {
      FUN_0056f0d0();
      iStack_90 = 0;
    }
    if (!bVar12) {
      local_fc = local_fc | 0x40;
      piVar3 = FUN_004a50c3(&iStack_88);
      uVar11 = 0;
      if (*(int *)(*piVar3 + 0x24) == 0) {
        local_fc = local_fc | 0x80;
        piVar3 = FUN_004a50c3(&iStack_40);
        bVar12 = true;
        if (*(int *)(*piVar3 + 0xc) != 0) goto LAB_004a7a21;
      }
      else {
LAB_004a7a21:
        bVar12 = false;
      }
      if (((local_fc & 0x80) != 0) && (local_fc = local_fc & 0xffffff7f, iStack_40 != 0)) {
        FUN_0056f0d0();
        iStack_40 = 0;
      }
      if (((local_fc & 0x40) != 0) && (iStack_88 != 0)) {
        FUN_0056f0d0();
        iStack_88 = 0;
      }
      if (bVar12) {
        iVar2 = FUN_004a99a3();
        piVar3 = piStack_100;
        if (*(int *)(iVar2 + 0x498) == 0) {
          (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
          FUN_005520a0(0,0);
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_hub");
          FUN_004a659f((int)local_f0,1);
        }
        else {
          if ((piStack_100[1] - *piStack_100 & 0xfffffffcU) == 0) {
            piVar3 = FUN_004a50c3(&iStack_48);
            *(undefined4 *)(*piVar3 + 0x20) = 2;
            if (iStack_48 != 0) {
              FUN_0056f0d0();
              iStack_48 = 0;
            }
            goto LAB_004a7731;
          }
          piVar8 = FUN_004a50c3(&iStack_80);
          *(undefined4 *)(*piVar8 + 0x20) = 1;
          if (iStack_80 != 0) {
            FUN_0056f0d0();
            iStack_80 = 0;
          }
          if ((uint)(piVar3[1] - *piVar3 >> 2) < 2) {
            FUN_0040c436(aiStack_ec);
            FUN_0040c436(aiStack_d0);
            FUN_0040c436(aiStack_bc);
            FUN_005513a0(2,aiStack_bc,aiStack_d0,aiStack_ec,0,0);
            if (aiStack_bc[0] != 0) {
              FUN_0056e3b0(aiStack_bc[0]);
            }
            if (aiStack_d0[0] != 0) {
              FUN_0056e3b0(aiStack_d0[0]);
            }
            goto LAB_004a895c;
          }
          FUN_0040c436(aiStack_ec);
          FUN_0040c436(aiStack_d0);
          FUN_0040c436(aiStack_bc);
          FUN_005513a0(4,aiStack_bc,aiStack_d0,aiStack_ec,piStack_38,0);
          if (aiStack_bc[0] != 0) {
            FUN_0056e3b0(aiStack_bc[0]);
          }
          if (aiStack_d0[0] != 0) {
            FUN_0056e3b0(aiStack_d0[0]);
          }
          if (aiStack_ec[0] != 0) {
            FUN_0056e3b0(aiStack_ec[0]);
          }
          pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
          iVar2 = 6;
          do {
            *pbVar5 = *pbVar5 | 1;
            pbVar5 = pbVar5 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
      }
      else {
        iVar2 = FUN_004a8b2b();
        pvVar1 = local_f0;
        iVar2 = *(int *)(iVar2 + 0x88);
        iVar4 = FUN_00555d30();
        iVar4 = __stricmp((char *)(iVar4 + 0x110),"delete");
        if (iVar4 == 0) {
          iVar2 = FUN_004a8b2b();
          uVar9 = *(int *)(iVar2 + 0x88);
          uStack_f4 = uVar9;
          FUN_004a8b2b();
          iVar2 = FUN_004a951f(uVar9);
          if (iVar2 != 0) {
            if (uVar9 == 0) {
              *(undefined4 *)((int)pvVar1 + 0x28) = 1;
            }
            FUN_004a8b2b();
            iVar2 = FUN_004a94f1(uVar9);
            if (iVar2 != 0) {
              iVar2 = FUN_004a8b2b();
              FUN_004a8b2b();
              FUN_004a958e((float)(iVar2 + 0x58),piStack_100,uStack_f4);
              FUN_004af0e1(uStack_f4);
              FUN_004a8b2b();
              FUN_004a8b2b();
              FUN_004a9667(piStack_100);
              iVar2 = FUN_004a8b2b();
              FUN_004a50c3(&iStack_78);
              FUN_004a5ee2(iVar2 + 0x58,piStack_100);
              if (iStack_78 != 0) {
                FUN_0056f0d0();
                iStack_78 = 0;
              }
              *(undefined4 *)((int)pvVar1 + 0x2c) = 1;
              uVar9 = uStack_f4;
            }
            piVar3 = FUN_004a50c3(&iStack_30);
            FUN_004a60ed(*piVar3,local_f8,param_1);
            if (iStack_30 != 0) {
              FUN_0056f0d0();
              iStack_30 = 0;
            }
            FUN_004a8b2b();
            iVar2 = FUN_004a94f1(uVar9);
            if (iVar2 == 0) {
              piVar3 = FUN_004a50c3(&iStack_a0);
              *(undefined4 *)(*piVar3 + 0xc) = 0;
              if (iStack_a0 != 0) {
                FUN_0056f0d0();
                iStack_a0 = 0;
              }
            }
          }
          piVar3 = FUN_004a50c3(&iStack_1c);
          *(undefined4 *)(*piVar3 + 8) = 0;
          iStack_10 = iStack_1c;
          goto LAB_004a83e6;
        }
        iVar4 = FUN_00555d30();
        iVar4 = __stricmp((char *)(iVar4 + 0x110),"driver");
        if (iVar4 == 0) {
          FUN_004a8b2b();
          iVar2 = FUN_004a94f1(iVar2);
          if (iVar2 == 0) {
            piVar3 = FUN_004a50c3(&iStack_3c);
            *(undefined4 *)(*piVar3 + 8) = 0;
            if (iStack_3c != 0) {
              FUN_0056f0d0();
              iStack_3c = 0;
            }
          }
          else {
            piVar3 = FUN_004a50c3(&iStack_68);
            *(undefined4 *)(*piVar3 + 8) = 1;
            if (iStack_68 != 0) {
              FUN_0056f0d0();
              iStack_68 = 0;
            }
          }
          *(undefined4 *)((int)pvVar1 + 0x2c) = 0;
          iVar2 = FUN_004a99a3();
          *(undefined4 *)(iVar2 + 0x4a0) = 0;
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_driverSel");
          iVar2 = FUN_004a8b2b();
          iVar2 = *(int *)(iVar2 + 0x88);
          FUN_004a8b2b();
          iVar2 = FUN_004a951f(iVar2);
          iVar4 = FUN_004a99a3();
          if (iVar2 == 0) {
            *(undefined4 *)(iVar4 + 0x49c) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x49c) = 0;
            uVar11 = *(undefined4 *)(iVar2 + 0x50);
            iVar2 = FUN_004a99a3();
            *(undefined4 *)(iVar2 + 0x8c) = uVar11;
          }
        }
        else {
          iVar4 = FUN_00555d30();
          iVar4 = __stricmp((char *)(iVar4 + 0x110),(char *)&PTR_s__0071f3d8);
          if (iVar4 == 0) {
            FUN_004a8b2b();
            iVar2 = FUN_004a94f1(iVar2);
            if (iVar2 == 0) {
              piVar3 = FUN_004a50c3(&iStack_2c);
              *(undefined4 *)(*piVar3 + 8) = 1;
              if (iStack_2c != 0) {
                FUN_0056f0d0();
                iStack_2c = 0;
              }
            }
            else {
              piVar3 = FUN_004a50c3(&iStack_60);
              *(undefined4 *)(*piVar3 + 8) = 2;
              if (iStack_60 != 0) {
                FUN_0056f0d0();
                iStack_60 = 0;
              }
            }
            *(undefined4 *)((int)pvVar1 + 0x2c) = 0;
            iVar2 = FUN_004a99a3();
            *(undefined4 *)(iVar2 + 0x4a0) = 0;
            pcVar16 = "racelab_car_sel";
            iVar2 = *(int *)(param_1 + 0xcc);
            goto LAB_004a7fa3;
          }
        }
      }
    }
    break;
  case 6:
    iVar2 = FUN_004a8b2b();
    iVar2 = *(int *)(iVar2 + 0x88);
    FUN_004a8b2b();
    iVar2 = FUN_004a94f1(iVar2);
    if (iVar2 == 0) {
LAB_004a7fee:
      bVar12 = false;
    }
    else {
      local_fc = local_fc | 0x100;
      piVar3 = FUN_004a50c3(&iStack_34);
      bVar12 = true;
      if (*(int *)(*piVar3 + 0xc) != 0) goto LAB_004a7fee;
    }
    if (((local_fc & 0x100) != 0) && (iStack_34 != 0)) {
      FUN_0056f0d0();
      iStack_34 = 0;
    }
    if (bVar12) {
      FUN_005520a0(0,0);
      piVar3 = FUN_004a50c3(&iStack_44);
      iVar2 = *piVar3;
      piVar3 = FUN_004a50c3(&iStack_58);
      *(uint *)(*piVar3 + 0x24) = (uint)(*(int *)(iVar2 + 0x24) == 0);
      if (iStack_58 != 0) {
        FUN_0056f0d0();
        iStack_58 = 0;
      }
      if (iStack_44 != 0) {
        FUN_0056f0d0();
        iStack_44 = 0;
      }
      piVar3 = FUN_004a50c3(&iStack_9c);
      iVar2 = *(int *)(*piVar3 + 0x24);
      if (iStack_9c != 0) {
        FUN_0056f0d0();
        iStack_9c = 0;
      }
      if (iVar2 != 0) {
        pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
        iVar2 = 6;
        do {
          *pbVar5 = *pbVar5 | 1;
          pbVar5 = pbVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      piVar3 = FUN_004a50c3(&iStack_94);
      iVar2 = *(int *)(*piVar3 + 0x24);
      if (iStack_94 != 0) {
        FUN_0056f0d0();
        iStack_94 = 0;
      }
      piVar3 = (int *)(uint)(iVar2 == 0);
      iVar2 = FUN_004a8b2b();
      iVar2 = *(int *)(iVar2 + 0x88);
      FUN_004a8b2b();
      iVar2 = FUN_004a951f(iVar2);
      iVar2 = *(int *)(iVar2 + 8);
      iVar4 = FUN_004a8b2b();
      iVar2 = iVar2 * 0x4c + *(int *)(iVar4 + 0xb8);
      local_dc = piVar3;
      FUN_0047f22c(*(int *)(*(int *)(iVar2 + 0x24) + 0x16c) + 0x5c);
      local_dc = piVar3;
      FUN_0047f22c(*(int *)(*(int *)(iVar2 + 0x24) + 0x1e0) + 0x5c);
      piVar3 = FUN_004a50c3(&iStack_18);
      iStack_10 = iStack_18;
      if (*(int *)(*piVar3 + 0xc) == 0) {
        FUN_004a651a(local_f8,*(int *)((int)local_f0 + 0x18));
        iStack_10 = iStack_18;
      }
      goto LAB_004a83e6;
    }
    break;
  case 7:
    piVar3 = FUN_004a50c3(&local_d4);
    iVar2 = *(int *)(*piVar3 + 0x24);
    if (local_d4 != 0) {
      FUN_0056f0d0();
      local_d4 = 0;
    }
    if (iVar2 != 0) break;
    iVar2 = FUN_004a99a3();
    if (*(int *)(iVar2 + 0x498) == 0) {
LAB_004a774a:
      iVar2 = FUN_004a8b2b();
      iVar2 = *(int *)(iVar2 + 0x88);
      local_fc = local_fc | 0x10;
      piVar3 = FUN_004a50c3(&iStack_4c);
      if (*(int *)(*piVar3 + 0xc) == 0) {
        FUN_004a8b2b();
        iVar4 = FUN_004a94f1(iVar2);
        bVar12 = true;
        if (iVar4 == 0) goto LAB_004a7786;
      }
      else {
LAB_004a7786:
        bVar12 = false;
      }
      if (((local_fc & 0x10) != 0) && (iStack_4c != 0)) {
        FUN_0056f0d0();
        iStack_4c = 0;
      }
      if (bVar12) {
        piVar3 = FUN_004a50c3(&iStack_28);
        pvVar1 = local_f0;
        FUN_004a60ed(*piVar3,local_f8,param_1);
        if (iStack_28 != 0) {
          FUN_0056f0d0();
          iStack_28 = 0;
        }
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0) + 0xc4) = 0;
        local_dc = (int *)0x0;
        FUN_0047f22c(*(int *)((int)pvVar1 + 0x18) + 0x5c);
        puVar10 = (uint *)(*(int *)((int)pvVar1 + 0x18) + 0x154);
        *puVar10 = *puVar10 | 0x400;
        FUN_00546120();
        piVar3 = FUN_004a50c3(&iStack_20);
        *(undefined4 *)(*piVar3 + 0xc) = 1;
        if (iStack_20 != 0) {
          FUN_0056f0d0();
          iStack_20 = 0;
        }
        FUN_0056a230("SELECTARROWS",0);
        FUN_0056a3d0("HIDE_",0);
        *(undefined4 *)((int)local_f0 + 0x34) = 1;
        FUN_005520a0(0,0);
      }
      else {
        piVar3 = FUN_004a50c3(&iStack_24);
        iVar4 = *(int *)(*piVar3 + 0xc);
        if (iStack_24 != 0) {
          FUN_0056f0d0();
          iStack_24 = 0;
        }
        if (iVar4 == 0) {
          FUN_004a8b2b();
          iVar2 = FUN_004a94f1(iVar2);
          if (iVar2 == 0) {
            piVar3 = FUN_004a50c3(&iStack_98);
            *(undefined4 *)(*piVar3 + 8) = 0;
            if (iStack_98 != 0) {
              FUN_0056f0d0();
              iStack_98 = 0;
            }
          }
          else {
            piVar3 = FUN_004a50c3(&iStack_50);
            *(undefined4 *)(*piVar3 + 8) = 1;
            if (iStack_50 != 0) {
              FUN_0056f0d0();
              iStack_50 = 0;
            }
          }
          FUN_005520a0(0,0);
          iVar2 = FUN_004a99a3();
          *(undefined4 *)(iVar2 + 0x4a0) = 0;
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_driverSel");
          iVar2 = FUN_004a99a3();
          *(undefined4 *)(iVar2 + 0x49c) = 1;
        }
      }
      break;
    }
    piVar3 = FUN_004a50c3(&iStack_70);
    iVar2 = *(int *)(*piVar3 + 0x1c);
    if (iStack_70 != 0) {
      FUN_0056f0d0();
      iStack_70 = 0;
    }
    pvVar1 = local_f0;
    if (iVar2 != 0) goto LAB_004a774a;
    uVar9 = *(uint *)(*(int *)((int)local_f0 + 0x18) + 0x1c4);
    puVar15 = local_f8;
    iVar2 = FUN_004a99a3();
    FUN_004abad6(iVar2,(int)puVar15,uVar9);
    piVar3 = piStack_100;
    iVar2 = piStack_100[1] - *piStack_100 >> 2;
    if (local_f8[6] == 10) {
      if (iVar2 == 2) {
        iVar2 = 1;
      }
    }
    else if (iVar2 == 8) {
      iVar2 = 7;
    }
    FUN_004a8b2b();
    FUN_004b9def(iVar2,1);
    FUN_004a50c3(&iStack_5c);
    FUN_004a5a9f(piVar3);
    if (iStack_5c != 0) {
      FUN_0056f0d0();
      iStack_5c = 0;
    }
    piVar3 = FUN_004a50c3(&iStack_54);
    FUN_004a62f8(*piVar3,*(int *)((int)pvVar1 + 0x18),(int)local_f8);
    if (iStack_54 != 0) {
      FUN_0056f0d0();
      iStack_54 = 0;
    }
    *(undefined4 *)((int)pvVar1 + 0x54) = 0;
    FUN_00564870(*(int *)((int)pvVar1 + 0x1c),-1);
    goto LAB_004a772e;
  case 8:
    iVar2 = FUN_004a8b2b();
    iVar2 = *(int *)(iVar2 + 0x88);
    FUN_004a8b2b();
    uStack_f4 = FUN_004a951f(iVar2);
    if (((*(byte *)(*(int *)(param_1 + 0x164) + 0x7c) & 1) == 0) && (uStack_f4 != 0)) {
      FUN_005520a0(0,0);
      iVar2 = *(int *)(uStack_f4 + 0x50);
      puVar10 = (uint *)((int)local_f0 + 0x50);
      FUN_004a99a3();
      iVar2 = FUN_004ac5e5(iVar2,puVar10);
      if (iVar2 == 0) {
        piVar3 = *(int **)(uStack_f4 + 0x50);
        FUN_004a99a3();
        iVar2 = FUN_004ac50f(piVar3);
        if (iVar2 == 0) {
          FUN_0040c436(aiStack_ec);
          FUN_0040c436(aiStack_d0);
        }
        else {
          FUN_0040c3eb(aiStack_ec);
          FUN_0040c3eb(aiStack_d0);
        }
        FUN_0040c436(aiStack_bc);
        piVar3 = (int *)0x0;
        uVar11 = 2;
      }
      else {
        FUN_0040c436(aiStack_ec);
        FUN_0040c436(aiStack_d0);
        FUN_0040c436(aiStack_bc);
        uVar11 = 4;
        piVar3 = local_dc;
      }
      FUN_005513a0(uVar11,aiStack_bc,aiStack_d0,aiStack_ec,piVar3,0);
      if (aiStack_bc[0] != 0) {
        FUN_0056e3b0(aiStack_bc[0]);
      }
      if (aiStack_d0[0] != 0) {
        FUN_0056e3b0(aiStack_d0[0]);
      }
LAB_004a895c:
      if (aiStack_ec[0] != 0) {
        FUN_0056e3b0(aiStack_ec[0]);
      }
    }
    break;
  case 9:
    iVar2 = FUN_004a8b2b();
    iVar2 = *(int *)(iVar2 + 0x88);
    FUN_004a8b2b();
    uStack_f4 = FUN_004a951f(iVar2);
    if (((*(byte *)(*(int *)(param_1 + 0x164) + 0x7d) & 1) == 0) && (uStack_f4 != 0)) {
      FUN_005520a0(0,0);
      piVar3 = *(int **)(uStack_f4 + 0x54);
      puVar10 = (uint *)((int)local_f0 + 0x50);
      FUN_004a99a3();
      iVar2 = FUN_004ac59f(piVar3,puVar10);
      if (iVar2 == 0) {
        puVar15 = *(undefined4 **)(uStack_f4 + 0x54);
        FUN_004a99a3();
        iVar2 = FUN_004ac638(puVar15);
        if (iVar2 == 0) {
          FUN_0040c436(aiStack_ec);
          FUN_0040c436(aiStack_d0);
        }
        else {
          FUN_0040c3eb(aiStack_ec);
          FUN_0040c3eb(aiStack_d0);
        }
      }
      else {
        FUN_0040c436(aiStack_ec);
        FUN_0040c436(aiStack_d0);
      }
      FUN_0040c436(aiStack_bc);
      FUN_005513a0(2,aiStack_bc,aiStack_d0,aiStack_ec,0,0);
      FUN_0040c3db(aiStack_bc);
      FUN_0040c3db(aiStack_d0);
      FUN_0040c3db(aiStack_ec);
    }
    break;
  case 0xc:
    piVar3 = FUN_004a50c3(&iStack_6c);
    iVar2 = *(int *)(*piVar3 + 0x24);
    if (iStack_6c != 0) {
      FUN_0056f0d0();
      iStack_6c = 0;
    }
    if (iVar2 == 0) {
      piVar3 = FUN_004a50c3(&iStack_64);
      iVar2 = *(int *)(*piVar3 + 0xc);
      if (iStack_64 != 0) {
        FUN_0056f0d0();
        iStack_64 = 0;
      }
      if (iVar2 != 0) {
        iVar2 = FUN_004a8b2b();
        iVar2 = *(int *)(iVar2 + 0x88);
        FUN_004a8b2b();
        iVar2 = FUN_004a94f1(iVar2);
        pvVar1 = local_f0;
        if (iVar2 != 0) {
          local_dc = (int *)0x0;
          FUN_0047f22c(*(int *)(*(int *)((int)local_f0 + 0x18) + 0x21c) + 0x5c);
          FUN_00565d10();
        }
        piVar3 = FUN_004a50c3(&uStack_104);
        FUN_004a62f8(*piVar3,*(int *)((int)pvVar1 + 0x18),(int)local_f8);
        if (uStack_104 != 0) {
          FUN_0056f0d0();
          uStack_104 = 0;
        }
        pvVar1 = local_f0;
        local_dc = (int *)0x1;
        FUN_0047f22c(*(int *)((int)local_f0 + 0x18) + 0x5c);
        puVar10 = (uint *)(*(int *)((int)pvVar1 + 0x18) + 0x154);
        *puVar10 = *puVar10 & 0xfffffbff;
        FUN_00558c20(*(undefined4 *)((int)pvVar1 + 0x18),1);
        FUN_0056a3d0("SELECTARROWS",0);
        FUN_0056a230("HIDE_",0);
        FUN_005520a0(0,0);
        piVar3 = FUN_004a50c3(&iStack_10);
        *(undefined4 *)(*piVar3 + 0xc) = 0;
        goto LAB_004a83e6;
      }
      iVar2 = FUN_004a99a3();
      if (*(int *)(iVar2 + 8) != 4) {
        iVar2 = FUN_004a99a3();
        if (*(int *)(iVar2 + 0x498) == 0) {
          piVar3 = piStack_100;
          uVar9 = FUN_004a99a3();
          iVar2 = FUN_004ac6ba(uVar9,piVar3);
          if (iVar2 != 0) {
            FUN_0040c436(aiStack_ec);
            FUN_0040c436(aiStack_d0);
            FUN_0040c436(aiStack_bc);
            FUN_005513a0(4,aiStack_bc,aiStack_d0,aiStack_ec,piStack_ac,0);
            if (aiStack_bc[0] != 0) {
              FUN_0056e3b0(aiStack_bc[0]);
            }
            if (aiStack_d0[0] != 0) {
              FUN_0056e3b0(aiStack_d0[0]);
            }
            if (aiStack_ec[0] != 0) {
              FUN_0056e3b0(aiStack_ec[0]);
            }
            pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
            iVar2 = 6;
            do {
              *pbVar5 = *pbVar5 | 1;
              pbVar5 = pbVar5 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
LAB_004a8678:
            FUN_0040c3c2(aiStack_ec);
            FUN_0040c480(aiStack_ec);
            FUN_00561300(3,aiStack_ec,-1);
            FUN_0040c480(aiStack_ec);
            uVar11 = 1;
            FUN_00561300(1,aiStack_ec,-1);
            pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
            *pbVar5 = *pbVar5 & 0xfe;
            pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
            *pbVar5 = *pbVar5 & 0xfe;
            if (aiStack_ec[0] != 0) {
              FUN_0056e3b0(aiStack_ec[0]);
            }
            goto LAB_004a7731;
          }
          *(undefined4 *)((int)local_f0 + 0x4c) = 2;
          (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
        }
        else {
          piVar3 = piStack_100;
          uVar9 = FUN_004a99a3();
          iVar2 = FUN_004ac6ba(uVar9,piVar3);
          if (iVar2 != 0) {
            FUN_0040c436(aiStack_ec);
            FUN_0040c436(aiStack_d0);
            FUN_0040c436(aiStack_bc);
            FUN_005513a0(4,aiStack_bc,aiStack_d0,aiStack_ec,piStack_ac,0);
            if (aiStack_bc[0] != 0) {
              FUN_0056e3b0(aiStack_bc[0]);
            }
            if (aiStack_d0[0] != 0) {
              FUN_0056e3b0(aiStack_d0[0]);
            }
            if (aiStack_ec[0] != 0) {
              FUN_0056e3b0(aiStack_ec[0]);
            }
            pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
            iVar2 = 6;
            do {
              *pbVar5 = *pbVar5 | 1;
              pbVar5 = pbVar5 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            goto LAB_004a8678;
          }
        }
        break;
      }
      FUN_004a659f((int)local_f0,1);
      if (local_f8[6] == 0xb) {
        FUN_005520a0(0,0);
        pcVar16 = "racelab_RivalSelDrift";
      }
      else {
        FUN_005520a0(0,0);
        pcVar16 = "racelab_RivalSel";
      }
      iVar2 = *(int *)(param_1 + 0xcc);
LAB_004a7fa3:
      FUN_00551ae0(iVar2,1,pcVar16);
    }
  }
  iVar2 = FUN_004a8b2b();
  FUN_004ba0aa((float)(iVar2 + 0x58));
LAB_004a772e:
  uVar11 = 1;
LAB_004a7731:
  FUN_00499328();
  FUN_00499328();
  return uVar11;
}

