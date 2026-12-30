// FUN_009652ad at 009652ad

int __thiscall FUN_009652ad(undefined4 *param_1,undefined4 param_2)

{
  wchar_t wVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined1 local_48 [4];
  wchar_t *local_44;
  float local_40;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 local_2c;
  wchar_t *local_28;
  wchar_t *local_24;
  wchar_t *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  FUN_0095c446();
  local_c = 0;
  iVar9 = 0;
  FUN_00938d27(param_2,&local_c);
  if (local_c != 0) {
    do {
      local_20 = (wchar_t *)0x0;
      FUN_00939051(local_c,&local_20);
      iVar3 = FUN_0093eb31(local_c,DAT_00ab6148);
      if (iVar3 == 0) {
        iVar3 = FUN_0093eb31(local_c,DAT_00ab614c);
        if (iVar3 == 0) {
          if (local_20 != (wchar_t *)0x0) {
            pwVar7 = L"ListWatermark";
            pwVar6 = local_20;
            do {
              wVar1 = *pwVar6;
              bVar10 = (ushort)wVar1 < (ushort)*pwVar7;
              if (wVar1 != *pwVar7) {
LAB_009653af:
                iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_009653b4;
              }
              if (wVar1 == L'\0') break;
              wVar1 = pwVar6[1];
              bVar10 = (ushort)wVar1 < (ushort)pwVar7[1];
              if (wVar1 != pwVar7[1]) goto LAB_009653af;
              pwVar6 = pwVar6 + 2;
              pwVar7 = pwVar7 + 2;
            } while (wVar1 != L'\0');
            iVar3 = 0;
LAB_009653b4:
            if (iVar3 == 0) {
              param_1[0xc] = local_c;
              goto LAB_0096577a;
            }
          }
          if ((iVar9 == 0) &&
             ((iVar3 = FUN_0093eb31(local_c,DAT_00ab6138), iVar3 != 0 ||
              (iVar3 = FUN_0093eb31(local_c,DAT_00ab6144), iVar3 != 0)))) {
            iVar8 = FUN_0093eb31(local_c,DAT_00ab6138);
            iVar3 = local_c;
            if (iVar8 == 0) {
LAB_009654a0:
              iVar9 = iVar3;
              local_8 = iVar3;
              if (iVar3 != 0) {
                iVar9 = FUN_00938eed(iVar3,param_1 + 0x25);
                if (iVar9 < 0) {
                  return iVar9;
                }
                iVar9 = FUN_00953124(local_8,param_1 + 0xf,param_1 + 0x10);
                if (iVar9 < 0) {
                  return iVar9;
                }
                iVar9 = FUN_009391b1(local_8,param_1 + 0x28);
                if (iVar9 < 0) {
                  return iVar9;
                }
                iVar9 = FUN_009389bf(local_8,param_1 + 0x29);
                if (iVar9 < 0) {
                  return iVar9;
                }
                local_10 = 0xffffffff;
                iVar9 = FUN_0093e754(local_8,L"Checkable",&local_10);
                if (iVar9 < 0) {
                  return iVar9;
                }
                FUN_0093ce6c(local_48);
                FUN_0093e98b(local_8,local_10,0,local_48);
                param_1[1] = local_44;
                iVar9 = FUN_0093e754(local_8,L"KeepSizeUnfocused",&local_10);
                if (iVar9 < 0) {
LAB_0096579d:
                  FUN_0093d24e(local_48);
                  return iVar9;
                }
                FUN_0093e98b(local_8,local_10,0,local_48);
                param_1[2] = local_44;
                iVar9 = FUN_0093e754(local_8,L"SmoothScroll",&local_10);
                if (iVar9 < 0) goto LAB_0096579d;
                FUN_0093e98b(local_8,local_10,0,local_48);
                param_1[0x19] = local_44;
                iVar9 = FUN_0093e754(local_8,L"SmoothScrollBaseSpeed",&local_10);
                if (iVar9 < 0) goto LAB_0096579d;
                FUN_0093e98b(local_8,local_10,0,local_48);
                local_28 = local_44;
                if ((float)local_44 < 0.0) {
                  local_28 = (wchar_t *)0x0;
                }
                param_1[0x1a] = local_28;
                param_1[0x1e] = 0;
                iVar9 = FUN_0093e754(local_8,L"SmoothScrollMaxSpeed",&local_10);
                if (iVar9 < 0) goto LAB_0096579d;
                FUN_0093e98b(local_8,local_10,0,local_48);
                local_28 = local_44;
                if ((float)local_44 < 0.0) {
                  local_28 = (wchar_t *)0x0;
                }
                param_1[0x1b] = local_28;
                iVar9 = FUN_0093e754(local_8,L"SmoothScrollAcceleration",&local_10);
                if (iVar9 < 0) goto LAB_0096579d;
                FUN_0093e98b(local_8,local_10,0,local_48);
                local_28 = local_44;
                if ((float)local_44 < 0.0) {
                  local_28 = (wchar_t *)0x0;
                }
                param_1[0x1c] = local_28;
                param_1[0x11] = param_1[0xe];
                param_1[0x13] = param_1[0x10];
                param_1[0x12] = param_1[0xd];
                param_1[0x14] = param_1[0xf];
                iVar9 = FUN_0093e754(local_8,L"SelectedSize",&local_10);
                if (iVar9 < 0) goto LAB_0096579d;
                FUN_0093e98b(local_8,local_10,0,local_48);
                if ((float)param_1[0xe] < local_40) {
                  param_1[0x11] = local_40;
                }
                if ((float)param_1[0xd] < (float)local_44) {
                  param_1[0x12] = local_44;
                }
                iVar9 = FUN_0093e754(local_8,L"InterItemSpacing",&local_10);
                if (iVar9 < 0) goto LAB_0096579d;
                FUN_0093e98b(local_8,local_10,0,local_48);
                fVar2 = local_40;
                if (local_40 < 0.0) {
                  fVar2 = 0.0;
                }
                param_1[0x15] = fVar2;
                local_28 = local_44;
                if ((float)local_44 < 0.0) {
                  local_28 = (wchar_t *)0x0;
                }
                param_1[0x16] = local_28;
                FUN_009572c9();
                FUN_0093d24e(local_48);
                iVar9 = local_8;
              }
            }
            else {
              local_24 = (wchar_t *)0x0;
              FUN_00939051(local_c,&local_24);
              if (local_24 != (wchar_t *)0x0) {
                pwVar7 = L"ListItemGroup";
                pwVar6 = local_24;
                do {
                  wVar1 = *pwVar6;
                  bVar10 = (ushort)wVar1 < (ushort)*pwVar7;
                  if (wVar1 != *pwVar7) {
LAB_0096544e:
                    iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                    goto LAB_00965453;
                  }
                  if (wVar1 == L'\0') break;
                  wVar1 = pwVar6[1];
                  bVar10 = (ushort)wVar1 < (ushort)pwVar7[1];
                  if (wVar1 != pwVar7[1]) goto LAB_0096544e;
                  pwVar6 = pwVar6 + 2;
                  pwVar7 = pwVar7 + 2;
                } while (wVar1 != L'\0');
                iVar3 = 0;
LAB_00965453:
                if (iVar3 == 0) {
                  param_1[0xb] = local_c;
                  local_14 = 0;
                  FUN_00938d27(local_c,&local_14);
                  while (local_14 != 0) {
                    iVar8 = FUN_0093eb31(local_14,DAT_00ab6144);
                    iVar3 = local_14;
                    if (iVar8 != 0) goto LAB_009654a0;
                    FUN_00938da7(local_14,&local_14);
                  }
                }
              }
            }
          }
        }
        else {
          iVar3 = FUN_00938bbb(local_c,local_30);
          if (iVar3 < 0) {
            return iVar3;
          }
          if (param_1[10] == 0) {
            param_1[10] = local_c;
          }
        }
      }
      else {
        iVar3 = FUN_00938b82(local_c,&local_1c);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_1c == 0) || (local_1c == 2)) {
          if (param_1[9] == 0) {
            param_1[9] = local_c;
          }
        }
        else if (param_1[8] == 0) {
          param_1[8] = local_c;
        }
      }
LAB_0096577a:
      FUN_00938da7(local_c,&local_c);
    } while (local_c != 0);
    if (iVar9 != 0) {
      FUN_00938bf4(1);
      if (param_1[9] != 0) {
        FUN_00938cbc(param_1[9]);
      }
      if (param_1[8] != 0) {
        FUN_00938cbc(param_1[8]);
      }
      if (param_1[10] != 0) {
        FUN_00938cbc(param_1[10]);
      }
      if (param_1[0xb] != 0) {
        FUN_00938cbc(param_1[0xb]);
      }
      if (param_1[0xc] != 0) {
        FUN_00938cbc(param_1[0xc]);
      }
      FUN_00938cbc(iVar9);
      FUN_00938bf4(0);
      FUN_00945542(iVar9);
      local_2c = 0;
      iVar9 = FUN_00939051(param_2,&local_2c);
      if (iVar9 < 0) {
        return iVar9;
      }
      puVar12 = local_34;
      piVar11 = &local_18;
      local_18 = 0;
      uVar4 = FUN_009530ee(*param_1);
      iVar9 = FUN_0093b5dd(local_2c,uVar4,piVar11,puVar12);
      if (iVar9 < 0) {
        return iVar9;
      }
      param_1[0x2b] = 0;
      iVar9 = local_18;
      if (param_1[0xb] != 0) {
        FUN_0093e754(*param_1,&DAT_00459d34,&param_2);
        iVar9 = 0;
        do {
          if (*(int *)(local_18 + 8) == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = **(int **)(local_18 + 8);
          }
          if (iVar3 <= iVar9) goto LAB_0096597c;
          uVar4 = DAT_00ab6138;
          uVar5 = FUN_0094552b(*(undefined4 *)
                                (*(int *)(local_18 + 8) + 8 +
                                *(int *)(*(int *)(local_18 + 8) + 4) * iVar9));
          iVar3 = FUN_00942305(uVar5,uVar4);
          if (iVar3 != 0) {
            FUN_0093ce6c(local_48);
            iVar3 = FUN_00957255(param_2,local_48);
            if (-1 < iVar3) {
              pwVar7 = L"ListItemGroup";
              pwVar6 = local_44;
              do {
                wVar1 = *pwVar6;
                bVar10 = (ushort)wVar1 < (ushort)*pwVar7;
                if (wVar1 != *pwVar7) {
LAB_009658f4:
                  iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                  goto LAB_009658f9;
                }
                if (wVar1 == L'\0') break;
                wVar1 = pwVar6[1];
                bVar10 = (ushort)wVar1 < (ushort)pwVar7[1];
                if (wVar1 != pwVar7[1]) goto LAB_009658f4;
                pwVar6 = pwVar6 + 2;
                pwVar7 = pwVar7 + 2;
              } while (wVar1 != L'\0');
              iVar3 = 0;
LAB_009658f9:
              if (iVar3 == 0) goto LAB_00965910;
            }
            FUN_0093d24e(local_48);
          }
          iVar9 = iVar9 + 1;
        } while( true );
      }
      goto LAB_0096592e;
    }
  }
  return -0x7fcfffe9;
LAB_00965910:
  iVar3 = *(int *)(local_18 + 8);
  iVar8 = *(int *)(iVar3 + 4);
  FUN_0093d24e(local_48);
  iVar9 = iVar8 * iVar9 + 8 + iVar3;
LAB_0096592e:
  if (iVar9 != 0) {
    iVar3 = 0;
    while( true ) {
      piVar11 = *(int **)(iVar9 + 8);
      if (piVar11 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar11;
      }
      if (iVar8 <= iVar3) goto LAB_0096597c;
      uVar4 = DAT_00ab6144;
      uVar5 = FUN_0094552b(*(undefined4 *)((int)piVar11 + piVar11[1] * iVar3 + 8));
      iVar8 = FUN_00942305(uVar5,uVar4);
      if (iVar8 != 0) break;
      iVar3 = iVar3 + 1;
    }
    param_1[0x2b] = *(int *)(iVar9 + 8) + 8 + *(int *)(*(int *)(iVar9 + 8) + 4) * iVar3;
  }
LAB_0096597c:
  if (param_1[0x2b] == 0) {
    iVar9 = -0x7fff0001;
  }
  else {
    iVar9 = FUN_00964c33(local_18);
    if (-1 < iVar9) {
      iVar9 = 0;
    }
  }
  return iVar9;
}

