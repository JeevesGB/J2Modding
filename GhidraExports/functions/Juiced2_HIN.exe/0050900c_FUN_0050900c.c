// FUN_0050900c at 0050900c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050900c(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *this;
  undefined4 extraout_ECX;
  undefined4 *extraout_ECX_00;
  void *this_00;
  uint uVar8;
  undefined4 *extraout_ECX_01;
  void *this_01;
  undefined4 extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 *extraout_ECX_04;
  undefined4 *this_02;
  undefined4 extraout_ECX_05;
  void *this_03;
  undefined4 *extraout_ECX_06;
  undefined4 *extraout_ECX_07;
  undefined4 *extraout_ECX_08;
  void *this_04;
  undefined4 extraout_ECX_09;
  undefined4 *extraout_ECX_10;
  undefined4 *extraout_ECX_11;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  undefined1 auStack_cc [4];
  int *local_c8;
  undefined4 *puStack_c4;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  uint auStack_b4 [4];
  uint auStack_a4 [4];
  uint auStack_94 [4];
  int iStack_84;
  uint auStack_80 [4];
  char acStack_70 [100];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_cc;
  local_c0 = param_2;
  local_c8 = *(int **)(param_2 + 0x148);
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  iStack_b8 = *(int *)(DAT_007992a4[*(int *)(param_1 + 0x14) * 0x20 + 6] + 0x10);
  FUN_0040c3c2(auStack_80);
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if ((iVar3 == 1) || (param_3 == 0)) {
    local_c8 = (int *)0x0;
  }
  if ((local_c8 == (int *)0x8) && (iVar3 = FUN_00509f21(0x77fd78,DAT_0077fd8c), iVar3 != 0)) {
    piVar10 = (int *)(iStack_b8 + 0x2540);
    iVar3 = FUN_00516b31(-1);
    if (*(int *)(iVar3 + 0x14) < *piVar10) {
      FUN_0040c436(auStack_94);
      FUN_0040c436(auStack_b4);
      FUN_0040c436(auStack_a4);
      FUN_005513a0(3,(int *)auStack_a4,auStack_b4,auStack_94,0,0);
      if (auStack_a4[0] != 0) {
        FUN_0056e3b0(auStack_a4[0]);
      }
      uVar8 = auStack_94[0];
      if (auStack_b4[0] != 0) {
        FUN_0056e3b0(auStack_b4[0]);
        uVar8 = auStack_94[0];
      }
    }
    else {
      FUN_0040c480(auStack_80);
      FUN_00407ccd(this,*piVar10);
      FUN_0040c4c2(auStack_80);
      FUN_0040c4c2(auStack_80);
      FUN_0040c436(auStack_a4);
      FUN_0040c436(auStack_b4);
      FUN_005513a0(5,(int *)auStack_80,auStack_b4,auStack_a4,param_1 + 0x2c,1);
      uVar8 = auStack_a4[0];
      if (auStack_b4[0] != 0) {
        FUN_0056e3b0(auStack_b4[0]);
        uVar8 = auStack_a4[0];
      }
    }
    if (uVar8 != 0) {
      FUN_0056e3b0(uVar8);
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  if (*(int *)(param_1 + 0x2c) == 1) {
    iStack_84 = *(int *)(DAT_007992a4[DAT_0077fd8c * 0x20 + 6] + 8);
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    FUN_00516b31(-1);
    FUN_0051a02f(extraout_ECX);
    iVar3 = iStack_84;
    iVar4 = FUN_004c5e2a(extraout_ECX_00);
    FUN_004c8595(iVar4,iVar3);
    FUN_0051b4ce();
    *(undefined4 *)(param_1 + 0x29c + DAT_0077fd8c * 4) = 1;
    pcVar5 = (char *)FUN_004f67a4();
    pcVar9 = &DAT_0077f3a0;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *pcVar9 = cVar2;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    _DAT_0077f3c0 = iStack_b8;
    _DAT_0077f388 = 2;
    FUN_00551ae0(*(int *)(local_c0 + 0xcc),8,"mod_decal_preset_list_grid");
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if ((local_c8 == (int *)0x9) && (iVar3 = FUN_00509dd3(), iVar3 != 0)) {
    piVar10 = (int *)(iStack_b8 + 0xb4c);
    iVar3 = FUN_00516b31(-1);
    if (*(int *)(iVar3 + 0x14) < *piVar10) {
      FUN_0040c436(auStack_b4);
      FUN_0040c436(auStack_a4);
      FUN_0040c436(auStack_94);
      FUN_005513a0(3,(int *)auStack_94,auStack_a4,auStack_b4,0,0);
      if (auStack_94[0] != 0) {
        FUN_0056e3b0(auStack_94[0]);
      }
      uVar8 = auStack_b4[0];
      if (auStack_a4[0] != 0) {
        FUN_0056e3b0(auStack_a4[0]);
        uVar8 = auStack_b4[0];
      }
    }
    else {
      FUN_0040c480(auStack_80);
      FUN_00407ccd(this_00,*piVar10);
      FUN_0040c4c2(auStack_80);
      FUN_0040c4c2(auStack_80);
      FUN_0040c436(auStack_a4);
      FUN_0040c436(auStack_94);
      FUN_005513a0(5,(int *)auStack_80,auStack_94,auStack_a4,param_1 + 0x30,1);
      uVar8 = auStack_a4[0];
      if (auStack_94[0] != 0) {
        FUN_0056e3b0(auStack_94[0]);
        uVar8 = auStack_a4[0];
      }
    }
    if (uVar8 != 0) {
      FUN_0056e3b0(uVar8);
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    DAT_0077fdc4 = *(int *)(DAT_007992a4[DAT_0077fd8c * 0x20 + 6] + 8);
    iVar3 = DAT_0077fdc4;
    iVar4 = FUN_004c5e2a(DAT_007992a4);
    FUN_004c8634(iVar4,iVar3);
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iStack_bc = 0;
  puVar7 = DAT_007992a4;
  if (0 < (int)DAT_007992a4[1]) {
    iStack_b8 = 0;
    local_c8 = (int *)(param_1 + 0x27c);
    do {
      if (*local_c8 == 0) {
        puStack_c4 = (undefined4 *)
                     FUN_004c3d88(*(int *)(*(int *)(iStack_b8 + 0x18 + (int)puVar7) + 8));
        puVar6 = (undefined4 *)FUN_004c5e2a(extraout_ECX_01);
        puVar7 = DAT_007992a4;
        if (((puStack_c4 != puVar6) &&
            (iVar3 = FUN_004c62cc(iStack_b8 + 8 + (int)DAT_007992a4), puVar7 = DAT_007992a4,
            iVar3 == 0)) && (*(int *)(param_1 + 0x10) == 0)) {
          iVar3 = FUN_004f6235(DAT_007992a4,0);
          iVar3 = *(int *)(*(int *)(iVar3 + 0x10) + 8);
          iVar4 = FUN_004c853e((int)puStack_c4);
          puVar7 = DAT_007992a4;
          if (iVar4 == iVar3) {
            FUN_0040c3c2(auStack_b4);
            iVar3 = FUN_004f6235(DAT_007992a4,0);
            iStack_84 = *(int *)(*(int *)(iVar3 + 0x10) + 0x10);
            FUN_0040c480(auStack_b4);
            FUN_0040c4c2(auStack_b4);
            FUN_004f67a4();
            FUN_0040c4c2(auStack_b4);
            FUN_0040c4c2(auStack_b4);
            iVar3 = FUN_004f6235(DAT_007992a4,0);
            FUN_00407ccd(this_01,*(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x10) + 0x2540));
            FUN_0040c4c2(auStack_b4);
            FUN_0040c436(auStack_a4);
            FUN_0040c436(auStack_94);
            FUN_005513a0(3,(int *)auStack_b4,auStack_94,auStack_a4,0,0);
            if (auStack_94[0] != 0) {
              FUN_0056e3b0(auStack_94[0]);
            }
            if (auStack_a4[0] != 0) {
              FUN_0056e3b0(auStack_a4[0]);
            }
            *(undefined4 *)(param_1 + 0x10) = 1;
            *local_c8 = 1;
            FUN_00516b31(-1);
            FUN_0051a02f(iStack_84);
            FUN_004c5e9d((int)puStack_c4);
            FUN_00570730(extraout_ECX_02,acStack_70,"%s");
            FUN_0046dac4((void *)(iStack_84 + 0xe0),10,(float)*(int *)(iStack_84 + 0x2540),0.0,0.0,
                         acStack_70,0,1);
            FUN_0051b4ce();
            puVar7 = DAT_007992a4;
            if (auStack_b4[0] != 0) {
              FUN_0056e3b0(auStack_b4[0]);
              puVar7 = DAT_007992a4;
            }
          }
        }
      }
      iStack_bc = iStack_bc + 1;
      local_c8 = local_c8 + 1;
      iStack_b8 = iStack_b8 + 0x80;
    } while (iStack_bc < (int)puVar7[1]);
  }
  iStack_bc = 0;
  if (0 < (int)puVar7[1]) {
    local_c8 = (int *)0x0;
    do {
      iVar3 = FUN_004c62cc((int)(local_c8 + 2) + (int)puVar7);
      puVar7 = DAT_007992a4;
      if (((iVar3 == 0) && (*(int *)(param_1 + 0x40) == -1)) && (*(int *)(param_1 + 0x10) == 0)) {
        puStack_c4 = (undefined4 *)
                     FUN_004c3d88(*(int *)(*(int *)((int)(local_c8 + 6) + (int)DAT_007992a4) + 8));
        puVar6 = (undefined4 *)FUN_004c5e2a(extraout_ECX_03);
        puVar7 = DAT_007992a4;
        if (puStack_c4 != puVar6) {
          iVar3 = iStack_bc;
          iVar4 = FUN_004c5e2a(extraout_ECX_04);
          iVar3 = FUN_004c871b(iVar4,iVar3);
          puVar7 = DAT_007992a4;
          if ((iVar3 == 0) &&
             (iVar3 = FUN_004f6235(DAT_007992a4,0), puVar7 = this_02,
             (*(byte *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x10) + 0xdc) & 1) == 0)) {
            iVar3 = FUN_004f6235(this_02,0);
            iVar3 = *(int *)(*(int *)(iVar3 + 0x10) + 8);
            iVar4 = FUN_004c85dd((int)puStack_c4);
            puVar7 = DAT_007992a4;
            if (iVar4 == iVar3) {
              FUN_0040c3c2(auStack_b4);
              if (*(int *)(DAT_007992bc + 0x80) == 0) {
                FUN_0040c480(auStack_b4);
                FUN_0040c4c2(auStack_b4);
                FUN_004f67a4();
                FUN_0040c4c2(auStack_b4);
                FUN_0040c4c2(auStack_b4);
                iVar3 = FUN_004f6235(DAT_007992a4,0);
                FUN_00407ccd(this_04,*(int *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x10) + 0xb4c));
                FUN_0040c4c2(auStack_b4);
                FUN_0040c4c2(auStack_b4);
                FUN_0040c515(auStack_b4);
                FUN_0040c436(auStack_a4);
                FUN_0040c436(auStack_94);
                FUN_005513a0(5,(int *)auStack_b4,auStack_94,auStack_a4,param_1 + 0x40,1);
                if (auStack_94[0] != 0) {
                  FUN_0056e3b0(auStack_94[0]);
                }
                if (auStack_a4[0] != 0) {
                  FUN_0056e3b0(auStack_a4[0]);
                }
                *(undefined4 *)(param_1 + 0x10) = 1;
                iVar3 = FUN_004c6020((int)puStack_c4);
                *(int *)(param_1 + 0x44) = iVar3;
                *(int *)(param_1 + 0x48) = iStack_bc;
              }
              else {
                iVar11 = 1;
                iVar3 = iStack_bc;
                iVar4 = FUN_004c5e2a(extraout_ECX_08);
                FUN_004c8776(iVar4,iVar3,iVar11);
              }
              if (auStack_b4[0] != 0) {
                FUN_0056e3b0(auStack_b4[0]);
              }
              goto LAB_00509db3;
            }
          }
        }
      }
      iStack_bc = iStack_bc + 1;
      local_c8 = local_c8 + 0x20;
    } while (iStack_bc < (int)puVar7[1]);
  }
  iVar3 = DAT_007992bc;
  if (*(int *)(param_1 + 0x40) == 1) {
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x80) = 1;
    iVar3 = *(int *)(param_1 + 0x44);
    iVar4 = FUN_004c5e2a(puVar7);
    FUN_004c86d3(iVar4,iVar3);
    FUN_004f6235(DAT_007992a4,0);
    FUN_00516b31(-1);
    FUN_0051a02f(extraout_ECX_05);
    iVar3 = FUN_004f6235(DAT_007992a4,0);
    puVar1 = (uint *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x10) + 0xdc);
    *puVar1 = *puVar1 | 1;
    iVar3 = FUN_004f6235(this_03,0);
    *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x10) + 0x10) + 0xb4c) = 0;
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
    FUN_0040c436(auStack_b4);
    FUN_0040c436(auStack_a4);
    FUN_0040c436(auStack_94);
    FUN_005513a0(3,(int *)auStack_94,auStack_a4,auStack_b4,0,0);
    if (auStack_94[0] != 0) {
      FUN_0056e3b0(auStack_94[0]);
    }
    if (auStack_a4[0] != 0) {
      FUN_0056e3b0(auStack_a4[0]);
    }
    if (auStack_b4[0] != 0) {
      FUN_0056e3b0(auStack_b4[0]);
    }
    *(undefined4 *)(param_1 + 0x10) = 1;
    FUN_0051b477();
    puVar7 = extraout_ECX_06;
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    iVar11 = 1;
    iVar3 = *(int *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x10) = 0;
    iVar4 = FUN_004c5e2a(puVar7);
    FUN_004c8776(iVar4,iVar3,iVar11);
  }
  if (*(int *)(param_1 + 0x4c) != -1) {
    local_c8 = (int *)FUN_004c3d88(*(int *)(param_1 + 0x4c));
    iVar3 = FUN_004f1feb(*(int *)(param_1 + 0x4c) * 0x78 + 4 + DAT_007992b8);
    iVar3 = FUN_004c62cc(iVar3);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar3 = FUN_004f6235(DAT_007992a4,0);
        iVar3 = *(int *)(*(int *)(iVar3 + 0x10) + 8);
        iVar4 = FUN_004c867c((int)local_c8);
        if ((iVar4 == iVar3) &&
           (puVar7 = (undefined4 *)FUN_004c5fc5((int)local_c8), puVar7 != (undefined4 *)0x0)) {
          piVar10 = FUN_00571db0();
          puVar6 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar10);
          if (puVar6 == (undefined4 *)0x0) {
            puStack_c4 = (undefined4 *)0x0;
          }
          else {
            puStack_c4 = FUN_0046a68b(puVar6,puVar7);
          }
          FUN_00516b31(-1);
          FUN_0051a02f(extraout_ECX_09);
          puVar7 = puStack_c4;
          FUN_0046dac4(puStack_c4 + 0x38,9,0.0,0.0,0.0,
                       *(char **)(*(int *)(*(int *)(param_1 + 0x4c) * 0x78 + 0xc + DAT_007992b8) + 8
                                 ),0,0);
          puVar7[0x2d3] = 0;
          puVar7[0x950] = 0;
          FUN_005169e2();
          FUN_0045eb8b();
          (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
          (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
          FUN_0051b477();
          FUN_0040c436(auStack_b4);
          FUN_0040c436(auStack_a4);
          FUN_0040c436(auStack_94);
          FUN_005513a0(3,(int *)auStack_94,auStack_a4,auStack_b4,0,0);
          if (auStack_94[0] != 0) {
            FUN_0056e3b0(auStack_94[0]);
          }
          if (auStack_a4[0] != 0) {
            FUN_0056e3b0(auStack_a4[0]);
          }
          puVar7 = (undefined4 *)0x0;
          if (auStack_b4[0] != 0) {
            FUN_0056e3b0(auStack_b4[0]);
            puVar7 = extraout_ECX_10;
          }
          *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
          iVar4 = -1;
          *(undefined4 *)(param_1 + 0x10) = 1;
          iVar3 = FUN_004c5e2a(puVar7);
          FUN_004c8634(iVar3,iVar4);
        }
        piVar10 = (int *)FUN_004f6235(DAT_007992a4,0);
        iVar3 = FUN_004c871b((int)local_c8,*piVar10);
        if (iVar3 != 0) {
          FUN_0040c436(auStack_b4);
          FUN_0040c436(auStack_a4);
          FUN_0040c436(auStack_94);
          FUN_005513a0(3,(int *)auStack_94,auStack_a4,auStack_b4,0,0);
          if (auStack_94[0] != 0) {
            FUN_0056e3b0(auStack_94[0]);
          }
          if (auStack_a4[0] != 0) {
            FUN_0056e3b0(auStack_a4[0]);
          }
          puVar7 = (undefined4 *)0x0;
          if (auStack_b4[0] != 0) {
            FUN_0056e3b0(auStack_b4[0]);
            puVar7 = extraout_ECX_11;
          }
          *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
          iVar4 = -1;
          *(undefined4 *)(param_1 + 0x10) = 1;
          iVar3 = FUN_004c5e2a(puVar7);
          FUN_004c8634(iVar3,iVar4);
        }
      }
    }
    else {
      FUN_0040c436(auStack_b4);
      FUN_0040c436(auStack_a4);
      FUN_0040c436(auStack_94);
      FUN_005513a0(3,(int *)auStack_94,auStack_a4,auStack_b4,0,0);
      if (auStack_94[0] != 0) {
        FUN_0056e3b0(auStack_94[0]);
      }
      if (auStack_a4[0] != 0) {
        FUN_0056e3b0(auStack_a4[0]);
      }
      puVar7 = (undefined4 *)0x0;
      if (auStack_b4[0] != 0) {
        FUN_0056e3b0(auStack_b4[0]);
        puVar7 = extraout_ECX_07;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
      iVar4 = -1;
      *(undefined4 *)(param_1 + 0x10) = 1;
      iVar3 = FUN_004c5e2a(puVar7);
      FUN_004c8634(iVar3,iVar4);
    }
  }
LAB_00509db3:
  if (auStack_80[0] != 0) {
    FUN_0056e3b0(auStack_80[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_cc);
  return;
}

