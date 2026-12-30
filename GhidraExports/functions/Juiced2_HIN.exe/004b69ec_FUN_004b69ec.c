// FUN_004b69ec at 004b69ec

void __thiscall FUN_004b69ec(void *this,int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  int *piVar7;
  undefined3 extraout_var_05;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined1 auStack_a4 [4];
  int *local_a0;
  int local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  int iStack_90;
  int local_8c [4];
  int local_7c;
  int *local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int aiStack_68 [2];
  int local_60;
  int aiStack_5c [4];
  char local_4c [32];
  char acStack_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_a4;
  local_9c = param_1;
  FUN_0050da5f(*(int **)((int)this + 0x38));
  FUN_0050da5f(*(int **)((int)this + 0x3c));
  FUN_0050b3bf((int)this + 0xb4);
  local_60 = (int)this + 0x110;
  FUN_0050b3bf(local_60);
  pcVar11 = "LOADING1";
  FUN_00408cd6();
  iVar5 = FUN_00552340(pcVar11);
  if (iVar5 != 0) {
    local_a0 = (int *)(uint)(*(int *)(*(int *)((int)this + 0x38) + 8) == 0);
    FUN_0047f22c(iVar5 + 0x5c);
  }
  pcVar11 = "LOADING2";
  FUN_00408cd6();
  iVar5 = FUN_00552340(pcVar11);
  if (iVar5 != 0) {
    local_a0 = (int *)(uint)(*(int *)(*(int *)((int)this + 0x3c) + 8) == 0);
    FUN_0047f22c(iVar5 + 0x5c);
  }
  if ((*(int *)(*(int *)((int)this + 0x38) + 8) == 0) &&
     (*(int *)(*(int *)((int)this + 0x3c) + 8) == 0)) {
    pbVar1 = (byte *)(*(int *)(local_9c + 0x164) + 0x79);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(*(int *)(local_9c + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)(*(int *)(local_9c + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  else {
    pbVar1 = (byte *)(*(int *)(local_9c + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_9c + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_9c + 0x164) + 0x79);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar5 = FUN_0056a1a0("CAR_CURRENT1",0);
  if (iVar5 != 0) {
    FUN_00444c37(local_8c);
    FUN_005649e0();
    if (local_8c[0] != 0) {
      FUN_0056e3b0(local_8c[0]);
    }
  }
  iVar5 = FUN_0056a1a0("CAR_TOTAL1",0);
  if (iVar5 != 0) {
    FUN_00444c37(local_8c);
    FUN_005649e0();
    if (local_8c[0] != 0) {
      FUN_0056e3b0(local_8c[0]);
    }
  }
  iVar5 = FUN_0056a1a0("CAR_CURRENT2",0);
  if (iVar5 != 0) {
    FUN_00444c37(local_8c);
    FUN_005649e0();
    if (local_8c[0] != 0) {
      FUN_0056e3b0(local_8c[0]);
    }
  }
  iVar5 = FUN_0056a1a0("CAR_TOTAL2",0);
  if (iVar5 != 0) {
    FUN_00444c37(local_8c);
    FUN_005649e0();
    if (local_8c[0] != 0) {
      FUN_0056e3b0(local_8c[0]);
    }
  }
  FUN_00462b98();
  FUN_00570730(extraout_ECX,local_4c,"Carmenulogos_%s");
  iVar5 = FUN_00548270(local_4c);
  if (iVar5 == 0) {
    piVar7 = (int *)(*(int *)((int)this + 0x48) + 0x130);
    if ((*piVar7 != 0) && (iVar5 = __stricmp(local_4c,*(char **)(*piVar7 + 0x10)), iVar5 != 0)) {
      local_a0 = (int *)0x1;
      goto LAB_004b6c6b;
    }
  }
  else {
    local_a0 = (int *)0x0;
LAB_004b6c6b:
    FUN_0047f22c(*(int *)((int)this + 0x48) + 0x5c);
  }
  iVar5 = FUN_0056a1a0("CAR_NAME1",0);
  local_a0 = *(int **)(*(int *)((int)this + 0x94) + *(int *)((int)this + 0xc) * 4);
  if (iVar5 != 0) {
    FUN_00564960();
  }
  iVar5 = FUN_0056a1a0("MEN_DRIVE1",0);
  if (iVar5 != 0) {
    if ((local_a0 == (int *)0x0) || (*(int *)(*local_a0 + 4) == -1)) {
      FUN_00564960();
    }
    else {
      FUN_00564870(iVar5,-1);
    }
  }
  FUN_00462b98();
  FUN_00570730(extraout_ECX_00,local_4c,"Carmenulogos_%s");
  iVar5 = FUN_00548270(local_4c);
  if (iVar5 == 0) {
    piVar7 = (int *)(*(int *)((int)this + 0x4c) + 0x130);
    if ((*piVar7 != 0) && (iVar5 = __stricmp(local_4c,*(char **)(*piVar7 + 0x10)), iVar5 != 0)) {
      local_a0 = (int *)0x1;
      goto LAB_004b6d67;
    }
  }
  else {
    local_a0 = (int *)0x0;
LAB_004b6d67:
    FUN_0047f22c(*(int *)((int)this + 0x4c) + 0x5c);
  }
  iVar5 = FUN_0056a1a0("CAR_NAME2",0);
  piVar7 = *(int **)(*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4);
  if (iVar5 != 0) {
    FUN_00564960();
  }
  iVar5 = FUN_0056a1a0("MEN_DRIVE2",0);
  if (iVar5 != 0) {
    if ((piVar7 == (int *)0x0) || (*(int *)(*piVar7 + 4) == -1)) {
      FUN_00564960();
    }
    else {
      FUN_00564870(iVar5,-1);
    }
  }
  if (((*(int **)((int)this + 0x38))[2] == 0) && (*(int *)((int)this + 0x28) != 0)) {
    iVar5 = **(int **)((int)this + 0x38);
    local_98 = (undefined4 *)DAT_007a08e8[0x22];
    iVar6 = FUN_00466e62(iVar5);
    if (iVar6 != 0) {
      piVar7 = (int *)(*(int *)((int)this + 0x94) + *(int *)((int)this + 0xc) * 4);
      if (iVar5 == *piVar7) {
        if ((iVar5 != 0) &&
           (local_98 = (undefined4 *)FUN_00466e62(iVar5), local_98 != (undefined4 *)0x0)) {
          FUN_004b689f((void *)*piVar7,
                       *(void **)(*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4));
          puVar3 = local_98;
          FUN_004cc9e0();
          FUN_004668da(*(int *)((int)puVar3 + 0x2a8),0);
          FUN_005f7320((int *)DAT_007a08e8[1],1);
          FUN_004668da(*(int *)((int)puVar3 + 0x2a8),0);
          FUN_0040ac79("SplitScreen_CreateCar1");
          FUN_0040ad0d("SplitScreen_CreateCar1");
          FUN_004b692e(local_8c);
        }
      }
      else {
        FUN_004b689f((void *)*piVar7,
                     *(void **)(*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4));
      }
      *(undefined4 *)((int)this + 0x28) = 0;
    }
  }
  if (((*(int **)((int)this + 0x3c))[2] == 0) && (*(int *)((int)this + 0x2c) != 0)) {
    iVar5 = **(int **)((int)this + 0x3c);
    local_98 = (undefined4 *)DAT_007a08e8[0x22];
    iVar6 = FUN_00466e62(iVar5);
    if (iVar6 != 0) {
      piVar7 = (int *)(*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4);
      if (iVar5 == *piVar7) {
        if ((iVar5 != 0) &&
           (local_98 = (undefined4 *)FUN_00466e62(iVar5), local_98 != (undefined4 *)0x0)) {
          FUN_004b689f(*(void **)(*(int *)((int)this + 0x94) + *(int *)((int)this + 0xc) * 4),
                       (void *)*piVar7);
          puVar3 = local_98;
          FUN_004cc9e0();
          FUN_004668da(*(int *)((int)puVar3 + 0x2a8),0);
          FUN_005f7320((int *)DAT_007a08e8[1],1);
          FUN_004668da(*(int *)((int)puVar3 + 0x2a8),0);
          FUN_0040ac79("SplitScreen_CreateCar2");
          FUN_0040ad0d("SplitScreen_CreateCar2");
          FUN_004b692e(local_8c);
        }
      }
      else {
        FUN_004b689f(*(void **)(*(int *)((int)this + 0x94) + *(int *)((int)this + 0xc) * 4),
                     (void *)*piVar7);
      }
      *(undefined4 *)((int)this + 0x2c) = 0;
    }
  }
  local_a0 = (int *)FUN_00466e62(**(int **)((int)this + 0x38));
  if (local_a0 != (int *)0x0) {
    FUN_0040ac79("SplitScreen_CreateCar1");
    FUN_0040ad0d("SplitScreen_CreateCar1");
    FUN_00459f6c(local_a0,local_8c);
  }
  local_a0 = (int *)FUN_00466e62(**(int **)((int)this + 0x3c));
  if (local_a0 != (int *)0x0) {
    FUN_0040ac79("SplitScreen_CreateCar2");
    FUN_0040ad0d("SplitScreen_CreateCar2");
    FUN_00459f6c(local_a0,local_8c);
  }
  local_98 = FUN_004ace01();
  local_98 = local_98 + 3;
  FUN_004ace01();
  puVar3 = DAT_007a08e8;
  local_7c = *(int *)(local_9c + 0x148);
  fVar9 = 0.5;
  uVar10 = 0;
  fVar8 = *(float *)(DAT_007a08e8[1] + 0x24) + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x14) = fVar8;
  if (((fVar8 <= 0.5) || (*(int *)((int)this + 0x28) != 0)) ||
     (piVar7 = (int *)(*(int *)((int)this + 0x94) + *(int *)((int)this + 0xc) * 4),
     **(int **)((int)this + 0x38) == *piVar7)) {
    piVar7 = (int *)(*(int *)((int)this + 0x94) + *(int *)((int)this + 0xc) * 4);
    bVar4 = FUN_0050dab0(*piVar7);
    if (CONCAT31(extraout_var,bVar4) == 0) goto LAB_004b7141;
  }
  else {
LAB_004b7141:
    *(undefined4 *)((int)this + 0x14) = uVar10;
    *(int *)(*(int *)((int)this + 0x38) + 4) = *piVar7;
    *(undefined4 *)((int)this + 0x28) = 1;
  }
  fVar8 = *(float *)(puVar3[1] + 0x24) + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x18) = fVar8;
  if (((fVar8 <= fVar9) || (*(int *)((int)this + 0x2c) != 0)) ||
     (piVar7 = (int *)(*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4),
     **(int **)((int)this + 0x3c) == *piVar7)) {
    piVar7 = (int *)(*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4);
    bVar4 = FUN_0050dab0(*piVar7);
    if (CONCAT31(extraout_var_00,bVar4) == 0) goto LAB_004b719e;
  }
  else {
LAB_004b719e:
    *(undefined4 *)((int)this + 0x18) = uVar10;
    *(int *)(*(int *)((int)this + 0x3c) + 4) = *piVar7;
    *(undefined4 *)((int)this + 0x2c) = 1;
  }
  if ((*(int *)((int)this + 0x20) == 0) || (*(int *)((int)this + 0x24) == 0)) {
    FUN_0040c3c2(local_8c);
  }
  else {
    FUN_0040c3c2(local_8c);
  }
  FUN_0040c480(local_8c);
  FUN_00561300(0,local_8c,-1);
  if (local_8c[0] != 0) {
    FUN_0056e3b0(local_8c[0]);
  }
  iVar5 = *(int *)((int)this + 0x5c) + 0x5c;
  bVar4 = *(int *)((int)this + 0x20) == 0;
  if (bVar4) {
    local_a0 = (int *)0x0;
    FUN_0047f22c(iVar5);
    local_a0 = (int *)0x0;
    FUN_0047f22c(*(int *)((int)this + 0x60) + 0x5c);
    local_a0 = (int *)0x1;
    FUN_0047f22c(*(int *)((int)this + 0x50) + 0x5c);
    local_a0 = (int *)0x0;
    FUN_0047f22c(*(int *)((int)this + 0x6c) + 0x5c);
    local_a0 = (int *)0x0;
    FUN_0047f22c(*(int *)((int)this + 0x70) + 0x5c);
  }
  else {
    local_a0 = (int *)0x1;
    FUN_0047f22c(iVar5);
    local_a0 = (int *)0x1;
    FUN_0047f22c(*(int *)((int)this + 0x60) + 0x5c);
    local_a0 = (int *)0x0;
    FUN_0047f22c(*(int *)((int)this + 0x50) + 0x5c);
    local_a0 = (int *)0x1;
    FUN_0047f22c(*(int *)((int)this + 0x6c) + 0x5c);
    local_a0 = (int *)0x1;
    FUN_0047f22c(*(int *)((int)this + 0x70) + 0x5c);
  }
  local_a0 = (int *)(uint)!bVar4;
  FUN_0047f22c(*(int *)((int)this + 0x74) + 0x5c);
  if (*(int *)((int)this + 0x24) == 0) {
    iVar5 = *(int *)((int)this + 0x58);
    if (*(int *)(iVar5 + 0x5c + (uint)(*(uint *)(iVar5 + 100) < *(uint *)(iVar5 + 0x68)) * 4) != 0)
    {
      local_a0 = (int *)0x0;
      FUN_0047f22c(*(int *)((int)this + 100) + 0x5c);
      local_a0 = (int *)0x0;
      FUN_0047f22c(*(int *)((int)this + 0x68) + 0x5c);
      local_a0 = (int *)0x1;
      FUN_0047f22c(*(int *)((int)this + 0x54) + 0x5c);
      local_a0 = (int *)0x0;
      FUN_0047f22c(*(int *)((int)this + 0x78) + 0x5c);
      local_a0 = (int *)0x0;
      FUN_0047f22c(*(int *)((int)this + 0x7c) + 0x5c);
      local_a0 = (int *)0x0;
      goto LAB_004b73e1;
    }
  }
  else {
    local_a0 = (int *)0x1;
    FUN_0047f22c(*(int *)((int)this + 100) + 0x5c);
    local_a0 = (int *)0x1;
    FUN_0047f22c(*(int *)((int)this + 0x68) + 0x5c);
    local_a0 = (int *)0x0;
    FUN_0047f22c(*(int *)((int)this + 0x54) + 0x5c);
    local_a0 = (int *)0x1;
    FUN_0047f22c(*(int *)((int)this + 0x78) + 0x5c);
    local_a0 = (int *)0x1;
    FUN_0047f22c(*(int *)((int)this + 0x7c) + 0x5c);
    local_a0 = (int *)0x1;
LAB_004b73e1:
    FUN_0047f22c(*(int *)((int)this + 0x80) + 0x5c);
  }
  local_a0 = *(int **)((int)this + 0xc);
  if (local_7c == 3) {
    if ((*(int *)((int)this + 0x20) == 0) && (0 < (int)local_a0)) {
      iVar5 = (int)local_a0 + -1;
LAB_004b789d:
      *(undefined4 *)((int)this + 0x14) = 0;
      *(int *)((int)this + 0xc) = iVar5;
    }
  }
  else if (local_7c == 4) {
    if ((*(int *)((int)this + 0x20) == 0) &&
       ((int)local_a0 < (*(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 2) + -1)) {
      iVar5 = (int)local_a0 + 1;
      goto LAB_004b789d;
    }
  }
  else if (local_7c == 5) {
    if ((((*(int *)(*(int *)((int)this + 0x38) + 8) == 0) &&
         (*(int *)(*(int *)((int)this + 0x3c) + 8) == 0)) &&
        (bVar4 = FUN_0050dab0(*(int *)(*(int *)((int)this + 0x94) + (int)local_a0 * 4)),
        CONCAT31(extraout_var_03,bVar4) != 0)) &&
       (bVar4 = FUN_0050dab0(*(int *)(*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4)),
       CONCAT31(extraout_var_04,bVar4) != 0)) {
      if ((*(int *)((int)this + 0x20) == 0) || (*(int *)((int)this + 0x24) == 0)) {
        FUN_005520a0(0,(float)extraout_ST0_00);
        *(undefined4 *)((int)this + 0x20) = 1;
      }
      else {
        FUN_005520a0(0,(float)extraout_ST0_00);
        iVar5 = DAT_007992b8;
        piVar7 = FUN_004f3231();
        puVar2 = (uint *)(*(int *)(iVar5 + 0x84) + 0x24);
        *puVar2 = *puVar2 | 0x80;
        FUN_004f3eff(*(int **)(iVar5 + 0x84),(int *)piVar7[2],0,1);
        iVar6 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
        if (iVar6 == 1) {
          pcVar11 = "Joueur 2";
        }
        else if (iVar6 == 2) {
          pcVar11 = "Spieler 2";
        }
        else if (iVar6 == 3) {
          pcVar11 = "Giocatore 2";
        }
        else if (iVar6 == 4) {
          pcVar11 = "Jugador 2";
        }
        else {
          pcVar11 = "Player 2";
        }
        FUN_00570730(extraout_ECX_01,acStack_2c,pcVar11);
        pcVar11 = __strupr(acStack_2c);
        FUN_0040cb25(pcVar11);
        piVar7 = *(int **)(iVar5 + 0x84);
        FUN_004ace01();
        puVar3 = local_98;
        FUN_004acf64(piVar7,1,1);
        FUN_0046ad64(*(void **)((int)this + 0x94),*(undefined4 **)(*(int *)puVar3[9] + 0x54),
                     *(undefined4 **)
                      ((int)*(void **)((int)this + 0x94) + *(int *)((int)this + 0xc) * 4));
        FUN_0046ad64((void *)puVar3[9],
                     *(undefined4 **)
                      (*(int *)((int)puVar3[9] + ((int)(puVar3[10] - puVar3[9]) >> 2) * 4 + -4) +
                      0x54),*(undefined4 **)
                             (*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4));
        iVar5 = FUN_004aee6d((int)puVar3);
        if (iVar5 == 2) {
          local_8c[1] = 0;
          local_8c[0] = 0;
          local_8c[2] = 0;
          uStack_74 = 0;
          local_78 = (int *)0x0;
          uStack_70 = 0;
          FUN_004a99a3();
          FUN_004ab732();
          iVar5 = FUN_004a99a3();
          FUN_004ab775(iVar5);
          piVar7 = aiStack_5c;
          iVar5 = 0;
          aiStack_5c[1] = 0;
          aiStack_5c[0] = 0;
          aiStack_5c[2] = 0;
          FUN_004a99a3();
          FUN_004aaae4(piVar7);
          if (0 < DAT_0077cbdc) {
            aiStack_68[0] = local_8c[0] - (int)local_78;
            local_7c = 8 - (int)local_78;
            piVar7 = local_78;
            do {
              iVar6 = FUN_004a99a3();
              local_94 = (undefined4 *)
                         (*(int *)(iVar6 + 0x68) + *(int *)(aiStack_68[0] + (int)piVar7) * 4);
              FUN_004ace01();
              FUN_004acf64((int *)*local_94,iVar5 + 2,2);
              FUN_0046ad64((void *)local_98[9],
                           *(undefined4 **)
                            (*(int *)(local_7c + (int)piVar7 + (int)local_98[9]) + 0x54),
                           *(undefined4 **)(aiStack_5c[0] + *piVar7 * 4));
              iVar5 = iVar5 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar5 < DAT_0077cbdc);
          }
          iVar5 = FUN_004a99a3();
          FUN_004ac151(iVar5);
          FUN_004a8b2b();
          FUN_004b9dc0(0,1);
          iVar5 = local_9c;
          FUN_0054fe70(0);
          FUN_00551ae0(*(int *)(iVar5 + 0xcc),2,"loadstart");
          FUN_005c5f40(extraout_ECX_02,"DJ_DNASTRAND1",(int)aiStack_68);
          FUN_0042b278(&local_94);
          if (iStack_90 != 0) {
            *(uint *)(iStack_90 + 0x148) = *(uint *)(iStack_90 + 0x148) & 0xffffffbf;
          }
          FUN_0042a282((int)&local_94);
          FUN_0042a282((int)aiStack_68);
          if (aiStack_5c[0] != 0) {
            FUN_0056e3b0(aiStack_5c[0]);
          }
          if (local_78 != (int *)0x0) {
            FUN_0056e3b0((int)local_78);
          }
          if (local_8c[0] != 0) {
            FUN_0056e3b0(local_8c[0]);
          }
        }
      }
    }
  }
  else if (local_7c == 0xc) {
    if (((*(int *)(*(int *)((int)this + 0x38) + 8) != 0) &&
        (*(int *)(*(int *)((int)this + 0x3c) + 8) != 0)) ||
       ((bVar4 = FUN_0050dab0(*(int *)(*(int *)((int)this + 0x94) + (int)local_a0 * 4)),
        CONCAT31(extraout_var_01,bVar4) == 0 ||
        (bVar4 = FUN_0050dab0(*(int *)(*(int *)((int)this + 0xa4) + *(int *)((int)this + 0x10) * 4))
        , CONCAT31(extraout_var_02,bVar4) == 0)))) goto LAB_004b7a5d;
    if (*(int *)((int)this + 0x20) == 0) {
      fVar8 = (float)extraout_ST0;
      if (local_98[6] == 10) {
        FUN_005520a0(0,fVar8);
        pcVar11 = "Multi_track_multi";
      }
      else if (local_98[6] == 0xb) {
        FUN_005520a0(0,fVar8);
        pcVar11 = "Multi_RivalselDrift_multi";
      }
      else {
        FUN_005520a0(0,fVar8);
        pcVar11 = "Multi_Rivalsel_multi";
      }
      FUN_00551ae0(*(int *)(local_9c + 0xcc),1,pcVar11);
    }
    else {
      *(undefined4 *)((int)this + 0x20) = 0;
    }
  }
  if (local_a0 != (int *)*(int *)((int)this + 0xc)) {
    FUN_004b6864(*(void **)(*(int *)((int)this + 0x94) + (int)local_a0 * 4));
    FUN_0050b2bb(1);
  }
  FUN_004ace01();
  iVar5 = FUN_004ace4f((int)local_98);
  piVar7 = *(int **)((int)this + 0x10);
  local_a0 = piVar7;
  if (iVar5 == 3) {
    if (((*(int *)((int)this + 0x24) == 0) && (0 < (int)piVar7)) &&
       (iVar5 = *(int *)((int)this + 0x58),
       *(int *)(iVar5 + 0x5c + (uint)(*(uint *)(iVar5 + 100) < *(uint *)(iVar5 + 0x68)) * 4) != 0))
    {
      iVar5 = (int)piVar7 + -1;
LAB_004b7a21:
      *(int *)((int)this + 0x10) = iVar5;
      *(undefined4 *)((int)this + 0x18) = 0;
    }
  }
  else if (iVar5 == 4) {
    if (((*(int *)((int)this + 0x24) == 0) &&
        ((int)piVar7 < (*(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 2) + -1)) &&
       (iVar5 = *(int *)((int)this + 0x58),
       *(int *)(iVar5 + 0x5c + (uint)(*(uint *)(iVar5 + 100) < *(uint *)(iVar5 + 0x68)) * 4) != 0))
    {
      iVar5 = (int)piVar7 + 1;
      goto LAB_004b7a21;
    }
  }
  else if (iVar5 == 5) {
    if (((*(int *)(*(int *)((int)this + 0x3c) + 8) == 0) &&
        (bVar4 = FUN_0050dab0(*(int *)(*(int *)((int)this + 0xa4) + (int)piVar7 * 4)),
        CONCAT31(extraout_var_05,bVar4) != 0)) && (*(int *)((int)this + 0x24) == 0)) {
      iVar5 = *(int *)((int)this + 0x58);
      if (*(int *)(iVar5 + 0x5c + (uint)(*(uint *)(iVar5 + 100) < *(uint *)(iVar5 + 0x68)) * 4) != 0
         ) {
        FUN_005520a0(0,0);
        *(undefined4 *)((int)this + 0x24) = 1;
      }
      local_94 = (undefined4 *)0x1;
      FUN_0047f22c(*(int *)((int)this + 0x58) + 0x5c);
      local_94 = (undefined4 *)0x0;
      FUN_0047f22c(*(int *)((int)this + 100) + 0x5c);
      local_94 = (undefined4 *)0x0;
      FUN_0047f22c(*(int *)((int)this + 0x68) + 0x5c);
      iVar5 = FUN_0056a1a0("CAR_CURRENT2",0);
      local_94 = (undefined4 *)0x0;
      FUN_0047f22c(iVar5 + 0x5c);
      iVar5 = FUN_0056a1a0("CAR_TOTAL2",0);
      local_94 = (undefined4 *)0x0;
      FUN_0047f22c(iVar5 + 0x5c);
      iVar5 = FUN_0056a1a0("CAR_SLASH2",0);
      local_94 = (undefined4 *)0x0;
      FUN_0047f22c(iVar5 + 0x5c);
      piVar7 = local_a0;
    }
  }
  else if ((iVar5 == 0xc) && (*(int *)((int)this + 0x24) != 0)) {
    *(undefined4 *)((int)this + 0x24) = 0;
  }
  if (piVar7 != (int *)*(int *)((int)this + 0x10)) {
    FUN_004b6864(*(void **)(*(int *)((int)this + 0xa4) + (int)local_a0 * 4));
    FUN_0050b2bb(1);
  }
LAB_004b7a5d:
  __security_check_cookie(local_c ^ (uint)auStack_a4);
  return;
}

