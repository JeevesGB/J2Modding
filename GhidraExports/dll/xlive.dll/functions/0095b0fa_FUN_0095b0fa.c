// FUN_0095b0fa at 0095b0fa

int __thiscall FUN_0095b0fa(int *param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  ushort *puVar10;
  undefined4 extraout_ECX;
  ushort *puVar11;
  undefined4 uVar12;
  uint uVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined1 local_50 [8];
  int local_48;
  undefined1 local_3c [8];
  int local_34;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  int local_10;
  int local_c;
  int local_8;
  
  piVar9 = param_2;
  uVar13 = param_2[1];
  if (uVar13 < 0x7d3) {
    if (uVar13 == 0x7d2) {
      param_2[2] = 1;
      *(uint *)param_2[4] = (uint)(((byte)param_1[4] & 1) == 1);
      return 0;
    }
    if (0xf < uVar13) {
      if (uVar13 == 0x12) {
        param_2 = (int *)0x0;
        FUN_0093e61e(*param_1,&param_2);
        FUN_009424db(param_2,piVar9);
        uVar12 = FUN_0093eb98(*param_1);
        iVar7 = FUN_0095316b(uVar12);
        if (iVar7 != 0) {
          return 0;
        }
        iVar7 = FUN_009386a6(*param_1);
        if (iVar7 == 0) {
          return 0;
        }
        local_8 = 0;
        FUN_00938ce7(*param_1,&local_8);
        uVar6 = FUN_009386f7(*param_1);
        local_20 = local_8;
      }
      else {
        if (uVar13 == 0x21) {
          puVar4 = (undefined4 *)param_2[4];
          param_2 = (int *)0x0;
          FUN_00938ce7(*puVar4,&param_2);
          iVar7 = FUN_0093eb98(*param_1);
          if (param_2 != (int *)iVar7) {
            return 0;
          }
          uVar12 = DAT_00ab6114;
          uVar16 = FUN_0093eb98(*puVar4);
          iVar7 = FUN_0093eb31(uVar16,uVar12);
          if (iVar7 == 0) {
            return 0;
          }
          piVar9[2] = 1;
          puVar4[1] = 1;
          return 0;
        }
        if (uVar13 != 0x24) {
          if (uVar13 == 0x28) {
            if ((*(byte *)param_2[4] & 0x10) == 0) {
              return 0;
            }
            uVar12 = FUN_0093eb98(*param_1);
            iVar7 = FUN_0088a81b(uVar12);
            if (iVar7 != 0) {
              FUN_009384c0(uVar12);
              FUN_00953275(uVar12,0);
            }
            FUN_0093874c(*param_1);
            return 0;
          }
          if (uVar13 != 0x29) {
            if (uVar13 != 0x30) {
              return 0;
            }
            iVar7 = FUN_0096c05d(param_2);
            return iVar7;
          }
          if ((*(byte *)(param_1 + 4) & 4) != 0) {
            return 0;
          }
          FUN_0090f5b7(9);
          uVar12 = extraout_ECX;
          uVar16 = FUN_0093eb98(*param_1);
          iVar7 = FUN_009424db(uVar16,uVar12);
          return iVar7;
        }
        iVar7 = param_2[4];
        local_8 = iVar7;
        iVar8 = FUN_0093acd6(*param_1);
        if (iVar8 == 0) {
          return 0;
        }
        param_2 = (int *)0x0;
        iVar8 = FUN_00938516(iVar7,0);
        if (iVar8 == 1) {
          uVar13 = 2;
        }
        else if (iVar8 == 2) {
          uVar13 = 3;
        }
        else if (iVar8 == 3) {
          uVar13 = 0;
        }
        else if (iVar8 == 4) {
          uVar13 = 1;
        }
        else {
          if (iVar8 != 7) {
            return 0;
          }
          uVar13 = (*(uint *)(iVar7 + 8) & 2 | 8) >> 1;
          param_2 = (int *)0x1;
        }
        uVar12 = FUN_0093eb98(*param_1);
        FUN_00952ad4(uVar13,uVar12);
        puVar17 = local_3c;
        uVar12 = FUN_0093eb98(*param_1);
        FUN_009424db(uVar12,puVar17);
        if (local_34 == 0) {
          if (param_2 == (int *)0x0) {
            return 0;
          }
          bVar2 = *(byte *)(local_8 + 8);
          piVar9[2] = 1;
          uVar12 = FUN_0093eb98(*param_1);
          FUN_00937b0e(bVar2 >> 1 & 1,uVar12);
          puVar17 = local_50;
          uVar12 = FUN_0093eb98(*param_1);
          FUN_009424db(uVar12,puVar17);
          if (local_48 == 0) {
            return 0;
          }
          if (local_1c != 0) {
            return 0;
          }
          iVar7 = FUN_0093ad3d(*param_1);
          if (iVar7 == 0) {
            uVar6 = 0xff;
          }
          else {
            uVar6 = FUN_009386f7(iVar7);
          }
        }
        else {
          piVar9[2] = 1;
          if (local_c != 0) {
            return 0;
          }
          iVar7 = FUN_0093ad3d(*param_1);
          if (iVar7 == 0) {
            uVar6 = 0xff;
            local_20 = local_10;
          }
          else {
            uVar6 = FUN_009386f7(iVar7);
            local_20 = local_10;
          }
        }
      }
      FUN_0093accb(local_20,uVar6);
      return 0;
    }
    if (uVar13 == 0xf) {
      FUN_009547af(param_2);
      return 0;
    }
    uVar12 = 1;
    if (uVar13 < 2) {
      if ((*(byte *)(param_1 + 4) & 4) != 0) {
        return 0;
      }
      FUN_0090f5b7(9);
      goto LAB_0095b222;
    }
    if (uVar13 != 9) {
      if (uVar13 == 10) {
        FUN_0095484c();
        return 0;
      }
      if (uVar13 != 0xb) {
        if (uVar13 == 0xc) {
          uVar16 = 1;
          param_2[2] = 1;
          uVar12 = FUN_0093eb98(*param_1);
          FUN_009532c1(uVar12,uVar16);
          uVar12 = *(undefined4 *)piVar9[4];
          uVar16 = FUN_0093eb98(*param_1);
          uVar15 = 2;
        }
        else {
          if (uVar13 != 0xd) {
            return 0;
          }
          uVar16 = 0;
          param_2[2] = 1;
          uVar12 = FUN_0093eb98(*param_1);
          FUN_009532c1(uVar12,uVar16);
          uVar12 = *(undefined4 *)piVar9[4];
          uVar16 = FUN_0093eb98(*param_1);
          uVar15 = 3;
        }
        FUN_0095453c(uVar15,uVar16,uVar12);
        return 0;
      }
      param_2[2] = 1;
      puVar4 = (undefined4 *)param_2[4];
      uVar16 = FUN_0093eb98(*param_1);
      iVar7 = FUN_0095316b(uVar16);
      if (iVar7 != 0) {
        uVar15 = 1;
        uVar16 = FUN_0093eb98(*param_1);
        iVar7 = FUN_00939f2c(uVar16,uVar15);
        if (iVar7 == 0) goto LAB_0095b1d7;
      }
      uVar12 = 0;
LAB_0095b1d7:
      *puVar4 = uVar12;
      return 0;
    }
    param_2[2] = 1;
    iVar7 = FUN_00938c20();
    if (iVar7 != 0) {
      return 0;
    }
    iVar7 = FUN_00938777(*param_1);
    if (iVar7 < 0) {
      return iVar7;
    }
LAB_0095b6a8:
    FUN_0096bfbb(local_28);
LAB_0095b222:
    puVar17 = local_50;
    uVar12 = FUN_0093eb98(*param_1);
    FUN_009424db(uVar12,puVar17);
    return 0;
  }
  if (0x7e2 < uVar13) {
    if (uVar13 == 0x7e5) {
      FUN_00954677(param_2);
      return 0;
    }
    if (uVar13 == 0x7e6) {
      puVar4 = (undefined4 *)param_2[4];
      local_8 = *param_1;
      iVar7 = FUN_0093eb31(puVar4[1],DAT_00ab6110);
      if (iVar7 != local_8) {
        return 0;
      }
      param_2 = (int *)0x0;
      FUN_00938ce7(local_8,&param_2);
      if ((param_2 != (int *)0x0) && (iVar7 = FUN_009424db(param_2,piVar9), iVar7 < 0)) {
        return iVar7;
      }
      if (piVar9[2] != 0) {
        return 0;
      }
      iVar7 = FUN_0093b0ec(*param_1,*puVar4,0,1);
      puVar4[2] = iVar7;
      if (iVar7 == 0) {
        return 0;
      }
      piVar9[2] = 1;
      iVar7 = FUN_0093eb98(puVar4[1]);
      if (puVar4[2] != iVar7) {
        return 0;
      }
      puVar4[3] = 1;
      return 0;
    }
    if (uVar13 == 0x7f7) {
      param_2[2] = 1;
      *(uint *)param_2[4] = (uint)(((byte)param_1[4] & 8) == 8);
      return 0;
    }
    if (uVar13 == 0x7f8) {
      param_2[2] = 1;
      if (*(int *)param_2[4] != 0) {
        param_1[4] = param_1[4] | 8;
        return 0;
      }
      param_1[4] = param_1[4] & 0xfffffff7;
      return 0;
    }
    if (uVar13 != 0x7fb) {
      if (uVar13 != 0x802) {
        return 0;
      }
      iVar7 = FUN_0096c0a1(param_2);
      return iVar7;
    }
    piVar9 = (int *)param_2[4];
    if (piVar9[1] != 0) {
      return -0x7fcfffdf;
    }
    if (piVar9[2] != 0) {
      return -0x7fcfffde;
    }
    param_2[2] = 1;
    *piVar9 = param_1[0xf];
    iVar7 = param_1[0xb];
LAB_0095b53c:
    piVar9[4] = iVar7;
    return 0;
  }
  if (uVar13 == 0x7e2) {
    piVar5 = (int *)param_2[4];
    if (*piVar5 != 0) {
      return -0x7fcfffdf;
    }
    if (piVar5[1] != 0) {
      return -0x7fcfffde;
    }
    iVar7 = piVar5[4];
    param_1 = param_1 + 0xd;
  }
  else {
    if (uVar13 == 0x7d3) {
      param_2[2] = 1;
      uVar13 = param_1[4];
      if ((uint)(((byte)uVar13 & 1) == 1) == *(uint *)param_2[4]) {
        return 0;
      }
      if (*(uint *)param_2[4] == 0) {
        uVar13 = uVar13 & 0xfffffffe;
      }
      else {
        uVar13 = uVar13 | 1;
      }
      param_1[4] = uVar13;
      iVar7 = FUN_00938c20();
      if (iVar7 != 0) {
        return 0;
      }
      goto LAB_0095b6a8;
    }
    if (uVar13 == 0x7d6) {
      param_2[2] = 1;
      FUN_00954a82(param_2[4]);
      return 0;
    }
    if (uVar13 == 0x7d9) {
      param_2[2] = 1;
      piVar9 = (int *)param_2[4];
      piVar9[1] = 0;
      param_2 = (int *)0x0;
      FUN_00938d27(*param_1,&param_2);
      while( true ) {
        if (param_2 == (int *)0x0) {
          return 0;
        }
        iVar7 = FUN_00938829(param_2);
        if (iVar7 == *piVar9) break;
        FUN_00938da7(param_2,&param_2);
      }
      piVar9[1] = (int)param_2;
      return 0;
    }
    if (uVar13 == 0x7df) {
      piVar9 = (int *)param_2[4];
      if (*piVar9 != 0) {
        return -0x7fcfffdf;
      }
      if (piVar9[1] == 0) {
        param_2[2] = 1;
        piVar9[3] = param_1[0xb];
        piVar9[4] = param_1[0xc];
        return 0;
      }
      return -0x7fcfffde;
    }
    if (uVar13 != 0x7e0) {
      if (uVar13 != 0x7e1) {
        return 0;
      }
      piVar9 = (int *)param_2[4];
      if (*piVar9 != 0) {
        return -0x7fcfffdf;
      }
      if (piVar9[1] != 0) {
        return -0x7fcfffde;
      }
      param_2[2] = 1;
      iVar7 = param_1[0xd];
      goto LAB_0095b53c;
    }
    piVar5 = (int *)param_2[4];
    if (*piVar5 != 0) {
      return -0x7fcfffdf;
    }
    if (piVar5[1] != 0) {
      return -0x7fcfffde;
    }
    param_2 = param_1 + 0xb;
    puVar10 = (ushort *)*param_2;
    if ((puVar10 == (ushort *)0x0) && (piVar5[3] == 0)) goto LAB_0095b5c4;
    if ((puVar10 != (ushort *)0x0) && (puVar11 = (ushort *)piVar5[3], puVar11 != (ushort *)0x0)) {
      do {
        uVar3 = *puVar10;
        bVar14 = uVar3 < *puVar11;
        if (uVar3 != *puVar11) {
LAB_0095b59c:
          iVar7 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
          goto LAB_0095b5a1;
        }
        if (uVar3 == 0) break;
        uVar3 = puVar10[1];
        bVar14 = uVar3 < puVar11[1];
        if (uVar3 != puVar11[1]) goto LAB_0095b59c;
        puVar10 = puVar10 + 2;
        puVar11 = puVar11 + 2;
      } while (uVar3 != 0);
      iVar7 = 0;
LAB_0095b5a1:
      if (iVar7 == 0) goto LAB_0095b5c4;
    }
    piVar1 = param_1 + 0xf;
    *piVar1 = *piVar1 + 1;
    if (*piVar1 == 0) {
      param_1[0xf] = 1;
    }
    iVar7 = piVar5[3];
    param_1 = param_2;
  }
  iVar7 = FUN_0093ebe7(param_1,iVar7);
  if (iVar7 < 0) {
    return iVar7;
  }
LAB_0095b5c4:
  piVar9[2] = 1;
  return 0;
}

