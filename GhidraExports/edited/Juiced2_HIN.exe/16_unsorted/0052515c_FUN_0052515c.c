// FUN_0052515c at 0052515c

void __thiscall FUN_0052515c(void *this,void *param_1)

{
  void *pvVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined3 extraout_var;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  void *this_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 *extraout_ECX_04;
  undefined4 *extraout_ECX_05;
  undefined4 *extraout_ECX_06;
  undefined4 *extraout_ECX_07;
  undefined4 *extraout_ECX_08;
  undefined4 *extraout_ECX_09;
  undefined4 *extraout_ECX_10;
  undefined4 *extraout_ECX_11;
  undefined4 *extraout_ECX_12;
  undefined4 *extraout_ECX_13;
  undefined4 *extraout_ECX_14;
  undefined4 *extraout_ECX_15;
  undefined4 *extraout_ECX_16;
  undefined4 *extraout_ECX_17;
  undefined4 *extraout_ECX_18;
  undefined4 *puVar8;
  undefined4 extraout_ECX_19;
  float fVar9;
  char *pcVar10;
  int iVar11;
  undefined1 auStack_134 [4];
  int local_130;
  uint local_12c;
  uint local_128;
  uint local_11c [4];
  void *local_10c;
  int local_108;
  int *local_104;
  int local_100 [4];
  int local_f0 [5];
  undefined4 local_dc;
  undefined4 local_d8;
  int local_54;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_134;
  local_10c = this;
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0x14,0);
  local_130 = *(int *)((int)param_1 + 0x148);
  local_108 = *(int *)((int)this + 0x44);
  if ((DAT_007992a8[9] == 2) && (uVar3 = FUN_004c5d4e(), uVar3 < 2)) {
    iVar4 = FUN_004c5e2a(extraout_ECX);
    iVar4 = FUN_004c6074(iVar4);
    if (iVar4 != 0) {
      local_130 = 5;
    }
  }
  if (((DAT_0079880c < 2) && (bVar2 = FUN_004c6e30(), CONCAT31(extraout_var,bVar2) != 0)) &&
     (*(int *)((int)this + 0x9c) != 0)) {
    iVar4 = FUN_004c5e2a(extraout_ECX_00);
    iVar4 = FUN_004c6074(iVar4);
    if (iVar4 == 0) {
      if (DAT_007992a8[9] == 2) {
        FUN_00526b8e(this_00,0);
      }
      *(undefined4 *)((int)this + 0x9c) = 0;
    }
  }
  FUN_0050b3bf((int)this + 0xcc);
  FUN_0040c3c2(&local_12c);
  iVar4 = FUN_004c5e2a(extraout_ECX_01);
  FUN_004c6074(iVar4);
  FUN_0040c480(&local_12c);
  FUN_00561300(0,&local_12c,-1);
  if (DAT_007992a8[9] == 2) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00526b6d();
  }
  if ((iVar4 == 0) && (iVar4 = FUN_00526bd0(), iVar4 == 0)) {
    FUN_004c8880();
  }
  else {
    FUN_004c87c2();
  }
  iVar4 = FUN_004c219d();
  if (iVar4 != 0) {
    pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar5 = *pbVar5 | 1;
      pbVar5 = pbVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    goto LAB_00525df5;
  }
  iVar4 = FUN_00516b31(-1);
  if (*(int *)(iVar4 + 0x960) != 0) {
    pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
    *pbVar5 = *pbVar5 | 1;
  }
  iVar4 = DAT_007a08e8;
  if (*(int *)((int)this + 0xc4) == 0) {
    iVar6 = FUN_004c928a();
    if ((iVar6 != 0) || (iVar6 = FUN_00550d40(), iVar6 == 0)) goto LAB_00525410;
    *(undefined4 *)(*(int *)((int)param_1 + 0xcc) + 0xbc) = 1;
    iVar6 = DAT_007992bc;
    iVar4 = *(int *)(DAT_007992bc + 100);
    *(undefined4 *)(iVar4 + 0x884) = 0;
    *(undefined4 *)(iVar4 + 0x888) = 1;
    *(undefined4 *)(*(int *)(iVar6 + 100) + 0x884) = 0;
    FUN_0054f660(*(int *)((int)param_1 + 0xcc),"career_hub",0);
    pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar5 = *pbVar5 | 1;
      pbVar5 = pbVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    iVar6 = FUN_004c595d();
    if (((iVar6 == 0) && (iVar6 = FUN_00550d40(), iVar6 != 0)) && (*(int *)(iVar4 + 0x4f0) == 0)) {
      FUN_004fc157();
      *(undefined4 *)((int)this + 0xc4) = 0;
      if (DAT_007a09f4 != 0) {
        FUN_004c9588();
        FUN_004c941c();
        pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
        iVar4 = 6;
        do {
          *pbVar5 = *pbVar5 | 1;
          pbVar5 = pbVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        goto LAB_00525df5;
      }
      *(undefined4 *)(*(int *)((int)param_1 + 0xcc) + 0xbc) = 1;
      FUN_00551ae0(*(int *)((int)param_1 + 0xcc),2,"Net2_ListPlaySessionList");
    }
    else {
LAB_00525410:
      iVar6 = FUN_004c928a();
      puVar8 = extraout_ECX_02;
      if ((iVar6 != 4) || (iVar6 = FUN_00550d40(), puVar8 = extraout_ECX_03, iVar6 == 0)) {
        if ((DAT_0079880c < 2) || (*(int *)(iVar4 + 0x4f0) != 0)) {
          if (*(int *)(*(int *)((int)param_1 + 0xcc) + 0xb8) == 0) {
            local_104 = (int *)((int)this + 0xc);
            if (*local_104 == 1) {
              *local_104 = -1;
              FUN_005520a0(0,0);
              iVar4 = FUN_004c5e2a(extraout_ECX_10);
              FUN_004c638b(iVar4);
              pvVar1 = local_10c;
              FUN_005264da((int)param_1);
              pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
              iVar4 = 6;
              do {
                *pbVar5 = *pbVar5 | 1;
                pbVar5 = pbVar5 + 1;
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
              if (DAT_007992a8[9] == 2) {
                FUN_00526b8e((void *)0x0,1);
              }
              *(undefined4 *)((int)pvVar1 + 0x9c) = 1;
              goto LAB_00525367;
            }
            iVar4 = FUN_00525fb8((int)this);
            if (iVar4 == 0) {
              FUN_00525e33(param_1,(int)this);
              DAT_0078dfa0 = DAT_0078dfa0 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
              puVar8 = extraout_ECX_11;
              if (DAT_0078dfa0 < 0.0) {
                FUN_005264da((int)param_1);
                DAT_0078dfa0 = 0.5;
                puVar8 = extraout_ECX_12;
              }
              if (DAT_007a9468 < 1.0) {
                iVar4 = FUN_004c5e2a(puVar8);
                iVar4 = FUN_004c6074(iVar4);
                if (iVar4 == 0) {
                  iVar4 = FUN_004c5e2a(extraout_ECX_13);
                  FUN_004c638b(iVar4);
                }
              }
              if (DAT_007992a8[9] == 2) {
                iVar4 = 0;
              }
              else {
                iVar4 = FUN_00526b6d();
              }
              if (iVar4 == 0) {
                iVar4 = FUN_00526bd0();
                if (iVar4 == 0) {
                  iVar4 = FUN_004c5e2a(extraout_ECX_14);
                  iVar4 = FUN_004c6074(iVar4);
                  if (iVar4 == 0) {
                    pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
                    *pbVar5 = *pbVar5 | 1;
                    goto LAB_00525820;
                  }
                }
                pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
                *pbVar5 = *pbVar5 & 0xfe;
              }
LAB_00525820:
              iVar4 = local_108;
              if (local_130 == 5) {
                if ((((1.0 <= DAT_007a9468) && (DAT_00772fdc <= 0.0)) &&
                    ((*(byte *)(*(int *)((int)param_1 + 0x164) + 0x78) & 1) == 0)) &&
                   (iVar4 = FUN_004c6ed5(), iVar4 == 0)) {
                  if (DAT_007992a8[9] == 2) {
                    iVar4 = FUN_004c5e2a(extraout_ECX_15);
                    iVar4 = FUN_004c6074(iVar4);
                    if (iVar4 == 0) {
                      FUN_0040c436(local_11c);
                      FUN_0040c436(local_100);
                      FUN_0040c436(local_f0);
                      FUN_005513a0(4,local_f0,local_100,local_11c,local_104,1);
                      if (local_f0[0] != 0) {
                        FUN_0056e3b0(local_f0[0]);
                      }
                      if (local_100[0] != 0) {
                        FUN_0056e3b0(local_100[0]);
                      }
                      if (local_11c[0] != 0) {
                        FUN_0056e3b0(local_11c[0]);
                      }
                      goto LAB_00525bb2;
                    }
                  }
                  FUN_005520a0(0,0);
                  iVar4 = FUN_004c5e2a(extraout_ECX_16);
                  FUN_004c638b(iVar4);
                  FUN_005264da((int)param_1);
                  iVar4 = FUN_004c5e2a(extraout_ECX_17);
                  uVar3 = FUN_004c6074(iVar4);
                  puVar8 = DAT_007992a8;
                  if (DAT_007992a8[9] == 2) {
                    FUN_00526b8e(DAT_007992a8,uVar3);
                    puVar8 = extraout_ECX_18;
                  }
                  iVar4 = FUN_004c5e2a(puVar8);
                  iVar4 = FUN_004c6074(iVar4);
                  if (iVar4 == 0) {
                    pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x79);
                    *pbVar5 = *pbVar5 & 0xfe;
                  }
                  else {
                    pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x79);
                    *pbVar5 = *pbVar5 | 1;
                  }
                  goto LAB_00525df5;
                }
              }
              else if (local_130 == 1) {
                if (local_108 != 0) {
                  FUN_004b9cb3("SELECT",(int *)((int)this + 0x74),0.0,*(float *)((int)this + 0x4c));
                  FUN_004b9dc0(iVar4 + -1,0);
                  FUN_005268fc(this,(int)param_1);
                }
              }
              else {
                if (local_130 == 2) {
                  if (*(char *)((int)DAT_007992a8 + 0x21) + -1 <= local_108) goto LAB_00525bb2;
                  FUN_004b9cb3("SELECT",(int *)((int)this + 0x74),0.0,
                               -0.0 - *(float *)((int)this + 0x4c));
                  FUN_004b9dc0(iVar4 + 1,0);
                  FUN_005268fc(this,(int)param_1);
                }
                if (local_130 == 0xc) {
                  if ((*(byte *)(*(int *)((int)param_1 + 0x164) + 0x79) & 1) == 0) {
                    FUN_00408e32(0);
                    FUN_004c6dbe();
                    FUN_005520a0(0,0);
                    FUN_0040c436(local_11c);
                    FUN_0040c436(local_100);
                    FUN_0040c436(local_f0);
                    FUN_005513a0(0,local_f0,local_100,local_11c,0,0);
                    if (local_f0[0] != 0) {
                      FUN_0056e3b0(local_f0[0]);
                    }
                    if (local_100[0] != 0) {
                      FUN_0056e3b0(local_100[0]);
                    }
                    if (local_11c[0] != 0) {
                      FUN_0056e3b0(local_11c[0]);
                      goto LAB_00525b0e;
                    }
                  }
                }
                else {
LAB_00525b0e:
                  if (local_130 == 6) {
                    if ((*(byte *)(*(int *)((int)param_1 + 0x164) + 0x7a) & 1) == 0) {
                      FUN_00525e18(*(int *)((int)local_10c + 0x44));
                      FUN_004c5f04();
                      iVar4 = FUN_005915a0();
                      if ((iVar4 != 0) && (FUN_004c2108(), local_54 != -1)) {
                        Ordinal_5214(*(undefined4 *)(local_54 * 0x50 + DAT_007adba4),local_dc,
                                     local_d8);
                        goto LAB_00525b77;
                      }
                    }
                  }
                  else {
LAB_00525b77:
                    if ((local_130 == 7) &&
                       ((*(byte *)(*(int *)((int)param_1 + 0x164) + 0x7b) & 1) == 0)) {
                      FUN_00525e18(*(int *)((int)local_10c + 0x44));
                      FUN_004c5f04();
                      iVar4 = FUN_005915a0();
                      if (iVar4 != 0) {
                        FUN_004c2150();
                      }
                    }
                  }
                }
              }
LAB_00525bb2:
              FUN_0056a1a0("NumGamblers",0);
              if (DAT_007a09f4 == 0) {
                FUN_0040c3c2(local_11c);
                local_128 = local_12c;
                FUN_0040c480(local_11c);
                if (DAT_007992a8[5] == 1) {
                  FUN_0040c4c2(local_11c);
                  FUN_0040c515(local_11c);
                }
                FUN_0040c515(&local_12c);
                FUN_0040c4c2(&local_12c);
                FUN_00444caf(local_11c);
                FUN_0040c515(&local_12c);
                if (((DAT_007992a8[7] == 0) && (DAT_007992a8[6] == 0)) &&
                   ((*(char *)(DAT_007992a8 + 8) < '\x02' &&
                    ((DAT_007992a8[5] == 0 && (DAT_007992a8[9] != 2)))))) {
                  FUN_00570730(extraout_ECX_19,local_50,"%d");
                  FUN_0040c4c2(&local_12c);
                  FUN_0040c515(&local_12c);
                  FUN_0040c4c2(&local_12c);
                  FUN_0040c4c2(&local_12c);
                }
              }
              else {
                FUN_0040c3c2(local_11c);
                local_128 = local_12c;
                FUN_0040c480(local_11c);
                FUN_0040c515(&local_12c);
                FUN_0040c4c2(&local_12c);
                FUN_00444caf(local_11c);
                FUN_0040c515(&local_12c);
              }
              FUN_005649e0();
              if (local_11c[0] != 0) {
                FUN_0056e3b0(local_11c[0]);
              }
            }
            else {
              pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
              *pbVar5 = *pbVar5 | 1;
              pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x7a);
              *pbVar5 = *pbVar5 | 1;
              pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x7b);
              *pbVar5 = *pbVar5 | 1;
              pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x7c);
              *pbVar5 = *pbVar5 | 1;
              pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x7d);
              *pbVar5 = *pbVar5 | 1;
              pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x79);
              *pbVar5 = *pbVar5 & 0xfe;
              fVar9 = *(float *)((int)this + 200) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
              *(float *)((int)this + 200) = fVar9;
              if (fVar9 <= 0.0) {
                pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x79);
                *pbVar5 = *pbVar5 & 0xfe;
              }
              else {
                pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x79);
                *pbVar5 = *pbVar5 | 1;
              }
              if ((local_130 == 0xc) &&
                 ((*(byte *)(*(int *)((int)param_1 + 0x164) + 0x79) & 1) == 0)) {
                FUN_00408e32(0);
                FUN_004c6dbe();
                FUN_005520a0(0,0);
                FUN_0040c436(local_f0);
                FUN_0040c436(local_100);
                FUN_0040c436(local_11c);
                FUN_005513a0(0,(int *)local_11c,local_100,local_f0,0,0);
                if (local_11c[0] != 0) {
                  FUN_0056e3b0(local_11c[0]);
                }
                if (local_100[0] != 0) {
                  FUN_0056e3b0(local_100[0]);
                }
                if (local_f0[0] != 0) {
                  FUN_0056e3b0(local_f0[0]);
                }
                *(undefined4 *)((int)local_10c + 0x98) = 0;
              }
            }
          }
          else {
            pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
            iVar4 = 6;
            do {
              *pbVar5 = *pbVar5 | 1;
              pbVar5 = pbVar5 + 1;
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
        }
        else {
          iVar4 = FUN_004c5e2a(puVar8);
          FUN_004c8359(iVar4);
          iVar6 = -1;
          iVar4 = FUN_004c5e2a(extraout_ECX_04);
          FUN_004c8634(iVar4,iVar6);
          iVar6 = -1;
          iVar4 = FUN_004c5e2a(extraout_ECX_05);
          FUN_004c8595(iVar4,iVar6);
          iVar6 = -1;
          iVar4 = FUN_004c5e2a(extraout_ECX_06);
          FUN_004c86d3(iVar4,iVar6);
          iVar6 = -1;
          iVar4 = FUN_004c5e2a(extraout_ECX_07);
          FUN_004c82ba(iVar4,iVar6);
          iVar4 = 0;
          puVar8 = extraout_ECX_08;
          do {
            iVar11 = 0;
            iVar6 = iVar4;
            iVar7 = FUN_004c5e2a(puVar8);
            FUN_004c8776(iVar7,iVar6,iVar11);
            iVar4 = iVar4 + 1;
            puVar8 = extraout_ECX_09;
          } while (iVar4 < 8);
          iVar4 = FUN_00516b31(-1);
          if (*(int *)(iVar4 + 0x960) == 0) {
            FUN_004f2203();
            FUN_004f2180();
          }
          FUN_00551ae0(*(int *)((int)param_1 + 0xcc),2,"loadstart");
          pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
          iVar4 = 6;
          do {
            *pbVar5 = *pbVar5 | 1;
            pbVar5 = pbVar5 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
LAB_00525df5:
        if (local_12c != 0) {
          FUN_0056e3b0(local_12c);
        }
        goto LAB_00525e01;
      }
      *(undefined4 *)(*(int *)((int)param_1 + 0xcc) + 0xbc) = 1;
      if (DAT_007a09f4 == 0) {
        FUN_005182fd(*(void **)(DAT_007992bc + 100));
        pcVar10 = "SelEvent";
      }
      else {
        FUN_005182fd(*(void **)(DAT_007992bc + 100));
        pcVar10 = "Net2_CustomRaceHub";
      }
      *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
      FUN_00551ae0(*(int *)((int)param_1 + 0xcc),1,pcVar10);
      pbVar5 = (byte *)(*(int *)((int)param_1 + 0x164) + 0x78);
      iVar4 = 6;
      do {
        *pbVar5 = *pbVar5 | 1;
        pbVar5 = pbVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
LAB_00525367:
  if (local_12c != 0) {
    FUN_0056e3b0(local_12c);
  }
LAB_00525e01:
  __security_check_cookie(local_c ^ (uint)auStack_134);
  return;
}

