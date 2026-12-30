// FUN_009659a3 at 009659a3

/* WARNING: Type propagation algorithm not settling */

int __thiscall FUN_009659a3(float *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  float fVar13;
  undefined4 extraout_ECX;
  float *pfVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined1 local_58 [20];
  undefined1 local_44 [20];
  undefined1 local_30 [8];
  undefined1 local_28 [4];
  float local_24;
  float local_20;
  float local_1c;
  float *local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  fVar9 = (float)param_2;
  uVar1 = *(uint *)((int)param_2 + 4);
  if (uVar1 < 0x7d9) {
    if (uVar1 != 0x7d8) {
      if (0x21 < uVar1) {
        if (uVar1 == 0x24) {
          iVar6 = FUN_00938516(*(undefined4 *)((int)param_2 + 0x10),0);
          if ((iVar6 != 5) && (iVar6 != 6)) {
            return 0;
          }
          *(undefined4 *)((int)fVar9 + 8) = 1;
          fVar9 = param_1[0x3b];
          if ((int)fVar9 < 0) {
            return 0;
          }
          param_2 = (int *)param_1[0x3c];
          local_8 = FUN_0095c657();
          if (param_1[6] != 0.0) {
            FUN_00962304(iVar6);
            return 0;
          }
          iVar8 = FUN_0095c561();
          if (iVar6 == 5) {
            fVar7 = 0.0;
            if (((int)param_1[0x3d] <= iVar8) || (fVar9 == 0.0)) {
              iVar6 = FUN_0095c687();
              if (iVar6 != 0) {
                return 0;
              }
              if (local_8 == 0) {
                return 0;
              }
              fVar9 = 0.0;
LAB_009660c1:
              uVar16 = FUN_0093eb98(*param_1);
              FUN_008af695(uVar16,fVar9);
              return 0;
            }
            iVar6 = FUN_0095c687();
            if ((iVar6 == 0) && (local_8 != 0)) goto LAB_009660c1;
            iVar6 = FUN_0095c561();
            iVar6 = (int)fVar9 - iVar6;
            if (iVar6 < 0) {
              iVar6 = 0;
            }
            if (local_8 == 0) goto LAB_009661bf;
            param_2 = (int *)((int)param_2 + (iVar6 - (int)param_1[0x3b]));
            if ((int)param_2 < 0) {
LAB_009661ac:
              param_2 = (int *)fVar7;
            }
          }
          else {
            if (((int)param_1[0x3d] <= iVar8) ||
               ((fVar9 != -NAN && (iVar6 = FUN_0095c561(), (int)param_1[0x3d] <= iVar6 + (int)fVar9)
                ))) {
              iVar6 = FUN_0095c6a7();
              if (iVar6 != 0) {
                return 0;
              }
              if (local_8 == 0) {
                return 0;
              }
              fVar9 = (float)((int)param_1[0x3d] + -1);
              goto LAB_009660c1;
            }
            iVar6 = FUN_0095c6a7();
            if ((iVar6 == 0) && (local_8 != 0)) {
              iVar6 = FUN_0095c561();
              fVar9 = (float)(iVar6 + -1 + (int)fVar9);
              goto LAB_009660c1;
            }
            iVar8 = FUN_0095c561();
            fVar7 = param_1[0x3d];
            iVar6 = (int)fVar9 + iVar8;
            if ((int)fVar7 <= iVar8 + iVar6) {
              iVar6 = (int)fVar7 - iVar8;
            }
            iVar8 = FUN_00957332();
            if ((iVar8 != 0) && (iVar6 % iVar8 != 0)) {
              iVar6 = iVar6 + (iVar8 - iVar6 % iVar8);
            }
            if (local_8 == 0) goto LAB_009661bf;
            param_2 = (int *)((int)param_2 + (iVar6 - (int)param_1[0x3b]));
            if ((int)fVar7 <= (int)param_2) {
              fVar7 = (float)((int)fVar7 + -1);
              goto LAB_009661ac;
            }
          }
          fVar9 = (float)param_2;
          uVar16 = FUN_0093eb98(*param_1);
          FUN_008af695(uVar16,fVar9);
LAB_009661bf:
          uVar16 = FUN_0093eb98(*param_1);
          FUN_009531f1(uVar16,iVar6);
          return 0;
        }
        if (uVar1 == 0x25) {
          if ((param_1[0x1d] != 4.2039e-45) && (param_1[0x1d] != 5.60519e-45)) {
            return 0;
          }
          FUN_009574fa();
          goto LAB_00966036;
        }
        if (uVar1 == 0x27) {
          fVar13 = (float)GetTickCount();
          fVar7 = (float)((int)fVar13 - (int)param_1[0x21]);
          if ((int)fVar13 - (int)param_1[0x21] < 0) {
            fVar7 = fVar7 + 4.2949673e+09;
          }
          param_1[0x21] = fVar13;
          param_1[0x1e] = fVar7 * 0.0625 * param_1[0x1c] + param_1[0x1e];
          goto LAB_00966dfb;
        }
        if (uVar1 == 0x34) {
          iVar6 = FUN_0096c25d(param_2);
          return iVar6;
        }
        if (uVar1 == 0x7d3) {
          param_2 = *(int **)((int)param_2 + 0x10);
          iVar6 = 0;
          if ((int)param_1[0x2c] < 1) {
            return 0;
          }
          do {
            iVar8 = (int)param_1[0x3b] + iVar6;
            if (iVar8 < (int)param_1[0x3d]) {
              iVar10 = 0;
              if (*param_2 != 0) {
                uVar16 = FUN_0093eb98(*param_1);
                iVar10 = FUN_008bc104(uVar16,iVar8);
              }
              iVar8 = FUN_0095324e(*(undefined4 *)((int)param_1[0x2d] + iVar6 * 4));
              if (iVar10 == 0) {
                if (iVar8 != 0) goto LAB_00965fb6;
              }
              else if (iVar8 == 0) {
LAB_00965fb6:
                FUN_00557018(*(undefined4 *)((int)param_1[0x2d] + iVar6 * 4),iVar10);
              }
            }
            iVar6 = iVar6 + 1;
            if ((int)param_1[0x2c] <= iVar6) {
              return 0;
            }
          } while( true );
        }
        if (uVar1 != 0x7d7) {
          return 0;
        }
        *(undefined4 *)((int)param_2 + 8) = 1;
        **(float **)((int)param_2 + 0x10) = param_1[0x3c];
        if (param_1[0x38] == -NAN) {
          uVar16 = 0;
        }
        else {
          uVar16 = *(undefined4 *)((int)param_1[0x2d] + (int)param_1[0x38] * 4);
        }
        goto LAB_00965f52;
      }
      if (uVar1 == 0x21) {
        pfVar14 = *(float **)((int)param_2 + 0x10);
        local_18 = (float *)0x0;
        FUN_00938ce7(*pfVar14,&local_18);
        pfVar12 = (float *)FUN_0093eb98(*param_1);
        if (local_18 != pfVar12) {
          return 0;
        }
        fVar7 = (float)FUN_0093eb98(*pfVar14);
        if ((((fVar7 == param_1[8]) || (fVar7 = (float)FUN_0093eb98(*pfVar14), fVar7 == param_1[9]))
            || (fVar7 = (float)FUN_0093eb98(*pfVar14), fVar7 == param_1[10])) ||
           ((fVar7 = (float)FUN_0093eb98(*pfVar14), fVar7 == param_1[0xb] ||
            (fVar7 = (float)FUN_0093eb98(*pfVar14), fVar7 == param_1[0xc])))) {
          *(undefined4 *)((int)fVar9 + 8) = 1;
          pfVar14[1] = 1.4013e-45;
        }
        param_2 = (int *)0x0;
        if ((int)param_1[0x2c] < 1) {
          return 0;
        }
        while (iVar6 = FUN_0093eb98(*pfVar14),
              iVar6 != *(int *)((int)param_1[0x2d] + (int)param_2 * 4)) {
          param_2 = (int *)((int)param_2 + 1);
          if ((int)param_1[0x2c] <= (int)param_2) {
            return 0;
          }
        }
        fVar7 = 1.4013e-45;
        *(undefined4 *)((int)fVar9 + 8) = 1;
        goto LAB_009663c6;
      }
      if (uVar1 == 0) {
        FUN_0095d2bd();
        return 0;
      }
      if (uVar1 == 9) {
        *(undefined4 *)((int)param_2 + 8) = 1;
        iVar6 = FUN_00938c20();
        if (iVar6 != 0) {
          return 0;
        }
        iVar6 = FUN_00938777(*param_1);
        if (-1 < iVar6) {
          param_2 = (int *)0x0;
          FUN_0093aea2(*param_1,&param_2);
          if (param_2 != (int *)0x0) {
            iVar6 = FUN_009652ad(param_2);
            if (iVar6 < 0) {
              FUN_0095c446();
            }
            FUN_0096bfbb(local_30);
            puVar17 = local_44;
            uVar16 = FUN_0093eb98(*param_1);
            FUN_009424db(uVar16,puVar17);
            return 0;
          }
          return -0x7fff0001;
        }
        FUN_0095c446();
        return iVar6;
      }
      if (uVar1 == 10) {
        FUN_0095c446();
        return 0;
      }
      if (uVar1 == 0xc) {
        *(undefined4 *)((int)param_2 + 8) = 1;
        piVar3 = *(int **)((int)param_2 + 0x10);
        iVar6 = *piVar3;
        uVar16 = FUN_0093eb98(*param_1);
        FUN_0095453c(2,uVar16,iVar6);
        if (((param_1[0x2c] != 0.0) && (param_1[0x38] != -NAN)) &&
           ((((uint)param_1[0x3e] & 2) == 0 &&
            (FUN_0093accb(*(undefined4 *)((int)param_1[0x2d] + (int)param_1[0x38] * 4),
                          (char)piVar3[1]), param_1[8] != 0.0)))) {
          iVar6 = FUN_0095c6d0();
          if (iVar6 == 0) {
            FUN_00916cbd(param_1[8],1);
          }
          else {
            FUN_009569b5(param_1[8]);
          }
        }
        param_1[0x3e] = (float)((uint)param_1[0x3e] & 0xfffffffd);
        if ((*piVar3 == 0) || (iVar6 = FUN_0093915f(*param_1,*piVar3), iVar6 == 0)) {
          uVar11 = 1;
          uVar16 = FUN_0093eb98(*param_1);
          FUN_009532c1(uVar16,uVar11);
        }
        param_1[3] = 1.4013e-45;
        return 0;
      }
      if (uVar1 == 0xd) {
        puVar2 = *(undefined4 **)((int)param_2 + 0x10);
        iVar6 = FUN_0093915f(*param_1,*puVar2);
        if (iVar6 != 0) {
          *(undefined4 *)((int)fVar9 + 8) = 1;
          uVar16 = *puVar2;
          uVar11 = FUN_0093eb98(*param_1);
          FUN_0095453c(3,uVar11,uVar16);
        }
        param_1[3] = 0.0;
        return 0;
      }
      if (uVar1 != 0xe) {
        if (uVar1 != 0x10) {
          return 0;
        }
        puVar2 = *(undefined4 **)((int)param_2 + 0x10);
        *(undefined4 *)((int)param_2 + 8) = 1;
        FUN_00964431(*puVar2,puVar2[1],puVar2[2],puVar2[3]);
        return 0;
      }
      piVar3 = *(int **)((int)param_2 + 0x10);
      iVar6 = *piVar3;
      if (iVar6 == 1) {
        *(undefined4 *)((int)param_2 + 8) = 1;
        puVar17 = (undefined1 *)piVar3[3];
        iVar6 = piVar3[1];
        if (param_1[1] != 0.0) {
          uVar16 = FUN_00938829(iVar6);
          uVar11 = FUN_0093eb98(*param_1);
          param_2 = (int *)FUN_0095333c(uVar11,uVar16);
          iVar8 = FUN_008c11d3(iVar6);
          if (param_2 == (int *)0x0) {
            if (iVar8 == 0) goto LAB_00965cd1;
          }
          else if (iVar8 != 0) goto LAB_00965cd1;
          uVar16 = FUN_00938829(iVar6);
          uVar11 = FUN_0093eb98(*param_1);
          FUN_0088b2d0(uVar11,uVar16,iVar8);
        }
LAB_00965cd1:
        FUN_00954624(*param_1,*puVar17);
        return 0;
      }
      if (iVar6 == 2) {
        iVar6 = piVar3[1];
        iVar8 = *(int *)piVar3[3];
        iVar10 = FUN_0093915f(*param_1,iVar6);
        if (iVar10 == 0) goto LAB_00965c50;
        iVar10 = FUN_0093eb31(iVar6,DAT_00ab6144);
        if (iVar10 != 0) {
          fVar9 = param_1[0x38];
          if ((int)fVar9 < 0) {
LAB_00965c1c:
            FUN_00953464(iVar6);
          }
          else if (((int)param_1[0x2c] <= (int)fVar9) ||
                  (*(int *)((int)param_1[0x2d] + (int)fVar9 * 4) != iVar6)) {
            if (((int)fVar9 < 0) || ((int)param_1[0x2c] <= (int)fVar9)) goto LAB_00965c1c;
            uVar5 = FUN_009386f7(iVar6);
            FUN_0093accb(*(undefined4 *)((int)param_1[0x2d] + (int)param_1[0x38] * 4),uVar5);
            FUN_0095329d(iVar6);
          }
        }
        if (iVar8 != 0) {
          iVar6 = FUN_0093915f(*param_1,iVar8);
          if (iVar6 != 0) goto LAB_00965c50;
          iVar6 = FUN_0093eb98(*param_1);
          iVar8 = FUN_0093eb98(iVar8);
          if (iVar8 == iVar6) goto LAB_00965c50;
        }
        FUN_009387e0(*param_1,1);
LAB_00965c50:
        param_1[3] = 1.4013e-45;
        if (param_1[6] != 0.0) {
          return 0;
        }
        if ((param_1[4] == 0.0) && (param_1[5] == 0.0)) {
          return 0;
        }
        FUN_0095f68b();
        return 0;
      }
      if (iVar6 == 3) {
        iVar6 = *(int *)piVar3[3];
        if (iVar6 == 0) {
LAB_00965b53:
          bVar4 = true;
          FUN_009387e0(*param_1,0);
          FUN_009574fa();
        }
        else {
          iVar8 = FUN_0093915f(*param_1,iVar6);
          if (iVar8 == 0) {
            param_2 = (int *)FUN_0093eb98(*param_1);
            fVar9 = (float)FUN_0093eb98(iVar6);
            if ((int *)fVar9 != param_2) goto LAB_00965b53;
          }
          bVar4 = false;
        }
        param_1[3] = 0.0;
        if ((param_1[6] == 0.0) && ((param_1[4] != 0.0 || (param_1[5] != 0.0)))) {
          FUN_0095f68b();
        }
        if (!bVar4) {
          return 0;
        }
        if (param_1[8] == 0.0) {
          return 0;
        }
        iVar6 = FUN_0095c6d0();
      }
      else {
        if (iVar6 != 5) {
          if (iVar6 != 7) {
            if (iVar6 != 0xe) {
              return 0;
            }
            *(undefined4 *)((int)param_2 + 8) = 1;
            if ((float)piVar3[1] != param_1[10]) {
              return 0;
            }
            FUN_009531f1(*param_1,*(undefined4 *)piVar3[3]);
            goto LAB_00965a84;
          }
          *(undefined4 *)((int)param_2 + 8) = 1;
          pfVar14 = (float *)piVar3[3];
          if ((float)piVar3[1] == param_1[8]) {
            uVar16 = 1;
          }
          else {
            if ((float)piVar3[1] != param_1[9]) {
              fVar7 = (float)FUN_009545d1(*param_1,*(undefined1 *)(pfVar14 + 2),*pfVar14);
              goto LAB_009663c6;
            }
            uVar16 = 0xffffffff;
          }
          pfVar14[1] = 1.4013e-45;
          FUN_0096c1ca(uVar16);
LAB_00965a84:
          iVar6 = FUN_0093acd6(*param_1);
          if (iVar6 != 0) {
            return 0;
          }
          FUN_00938644(*param_1);
          return 0;
        }
        *(undefined4 *)((int)param_2 + 8) = 1;
        fVar9 = param_1[9];
        if ((float)piVar3[1] == fVar9) {
          if ((int)param_1[0x3b] < 1) goto LAB_00965b17;
          goto LAB_00965b0a;
        }
        if ((float)piVar3[1] != param_1[8]) {
          return 0;
        }
        iVar6 = FUN_0095c6d0();
      }
      if (iVar6 != 0) {
        fVar9 = param_1[8];
LAB_00965b17:
        FUN_009569b5(fVar9);
        return 0;
      }
      fVar9 = param_1[8];
LAB_00965b0a:
      FUN_00916cbd(fVar9,1);
      return 0;
    }
    *(undefined4 *)((int)param_2 + 8) = 1;
    piVar3 = *(int **)((int)param_2 + 0x10);
    if (*piVar3 < 0) {
      *piVar3 = -1;
    }
    if ((int)param_1[0x3d] <= *piVar3) {
      *piVar3 = (int)param_1[0x3d] + -1;
    }
    local_18 = (float *)param_1[0x3c];
    pfVar14 = (float *)*piVar3;
    if (local_18 == pfVar14) {
      return 0;
    }
    param_2 = (int *)param_1[0x38];
    param_1[0x3c] = (float)pfVar14;
    if ((int)pfVar14 < (int)param_1[0x3b]) {
LAB_0096625a:
      param_1[0x38] = -NAN;
    }
    else {
      fVar9 = param_1[0x3b];
      iVar6 = FUN_0095c561();
      if (iVar6 + (int)fVar9 <= (int)pfVar14) goto LAB_0096625a;
      param_1[0x38] = (float)((int)pfVar14 - (int)fVar9);
    }
    if (param_1[0x2c] == 0.0) goto LAB_0096633c;
    if (param_1[6] == 0.0) {
      if ((param_1[4] != 0.0) || (param_1[5] != 0.0)) {
        FUN_0095f68b();
      }
    }
    else {
      FUN_0095fd5a(0);
    }
    iVar6 = FUN_0093ad3d(*param_1);
    iVar8 = FUN_0093eb98(*param_1);
    if (iVar6 == iVar8) {
      if (param_1[0x38] == -NAN) goto LAB_0096633c;
    }
    else {
      iVar8 = FUN_0093915f(*param_1,iVar6);
      if (iVar8 == 0) {
        if (param_2 != (int *)0xffffffff) {
          FUN_0095329d(*(undefined4 *)((int)param_1[0x2d] + (int)param_2 * 4));
        }
        if (param_1[0x38] != -NAN) {
          FUN_0095329d(*(undefined4 *)((int)param_1[0x2d] + (int)param_1[0x38] * 4));
        }
        goto LAB_0096633c;
      }
      if (param_1[0x38] == -NAN) {
        iVar6 = FUN_00953464(iVar6);
        if ((iVar6 < 0) || (iVar6 == -0x7fcfffec)) {
          param_1[0x38] = (float)param_2;
          param_1[0x3c] = (float)local_18;
        }
        goto LAB_0096633c;
      }
    }
    uVar5 = FUN_009386f7(iVar6);
    FUN_0093accb(*(undefined4 *)((int)param_1[0x2d] + (int)param_1[0x38] * 4),uVar5);
LAB_0096633c:
    fVar9 = param_1[0x3c];
    pfVar14 = local_18;
    uVar16 = FUN_0093eb98(*param_1);
    FUN_0087beeb(uVar16,fVar9,pfVar14);
    return 0;
  }
  switch(uVar1) {
  case 0x7da:
    *(undefined4 *)((int)param_2 + 8) = 1;
    **(float **)((int)param_2 + 0x10) = param_1[0x3b];
    break;
  case 0x7db:
    *(undefined4 *)((int)param_2 + 8) = 1;
    pfVar14 = *(float **)((int)param_2 + 0x10);
    if ((int)*pfVar14 < 0) {
      return -0x7ff8ffa9;
    }
    if (param_1[0x3d] == 0.0) {
      *pfVar14 = -NAN;
      return 0;
    }
    if (*pfVar14 == param_1[0x3b]) {
      return 0;
    }
    fVar9 = (float)FUN_009635a7();
    if ((int)fVar9 < (int)*pfVar14) {
      *pfVar14 = fVar9;
    }
    iVar6 = FUN_00957332();
    if (iVar6 != 0) {
      *pfVar14 = (float)((int)*pfVar14 - (int)*pfVar14 % iVar6);
    }
    fVar9 = *pfVar14;
    if (fVar9 == param_1[0x3b]) {
      return 0;
    }
    local_8 = 0;
    uVar15 = FUN_00956997();
    fVar7 = (float)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) {
LAB_0096647c:
      if ((int)fVar7 < (int)fVar9) {
LAB_00966480:
        local_8 = 1;
      }
    }
    else {
      if ((fVar7 == (float)((int)param_1[0x3d] + -1)) && (fVar9 == 0.0)) goto LAB_00966480;
      if ((fVar7 != 0.0) || (fVar9 != (float)((int)param_1[0x3d] + -1))) goto LAB_0096647c;
      local_8 = 0;
    }
    param_1[0x3b] = fVar9;
    if (param_1[6] == 0.0) {
      param_2 = (int *)FUN_0095c561();
    }
    else {
      FUN_00957350(&local_20,&local_24);
      FUN_0095f6be(param_1[0x3b],param_1[0x3c]);
      iVar8 = 1;
      param_2 = (int *)0x1;
      iVar6 = ((int)param_1[0x33] % (int)param_1[0x31]) * 0x14;
      if (param_1[0x29] == 0.0) {
        local_c = *(float *)(iVar6 + 8 + (int)param_1[0x30]) + param_1[0x15];
        if (1 < (int)param_1[0x2c]) {
          fVar9 = param_1[0x3b];
          do {
            fVar9 = (float)((int)fVar9 + 1);
            if (((int)param_1[0x3d] <= (int)fVar9) ||
               (local_c = *(float *)((((int)param_1[0x33] + iVar8) % (int)param_1[0x31]) * 0x14 + 8
                                    + (int)param_1[0x30]) + local_c, local_24 < local_c)) break;
            param_2 = (int *)((int)param_2 + 1);
            local_c = param_1[0x15] + local_c;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)param_1[0x2c]);
        }
      }
      else {
        local_c = *(float *)((int)param_1[0x30] + 4 + iVar6) + param_1[0x16];
        if (1 < (int)param_1[0x2c]) {
          fVar9 = param_1[0x3b];
          do {
            fVar9 = (float)((int)fVar9 + 1);
            if (((int)param_1[0x3d] <= (int)fVar9) ||
               (local_c = *(float *)((int)param_1[0x30] + 4 +
                                    (((int)param_1[0x33] + iVar8) % (int)param_1[0x31]) * 0x14) +
                          local_c, local_20 < local_c)) break;
            param_2 = (int *)((int)param_2 + 1);
            local_c = local_c + param_1[0x16];
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)param_1[0x2c]);
        }
      }
    }
    fVar9 = param_1[0x3c];
    fVar7 = param_1[0x3b];
    if (((int)fVar9 < (int)fVar7) || ((int)param_2 + (int)fVar7 <= (int)fVar9)) {
      param_1[0x38] = -NAN;
    }
    else {
      param_1[0x38] = (float)((int)fVar9 - (int)fVar7);
    }
    local_24 = (float)FUN_0095324e(*param_1);
    param_2 = (int *)0x0;
    if (0 < (int)param_1[0x2c]) {
      do {
        iVar6 = (int)param_1[0x3b] + (int)param_2;
        if (iVar6 < (int)param_1[0x3d]) {
          iVar8 = (int)param_2 * 4;
          FUN_0093884c(*(undefined4 *)((int)param_1[0x2d] + iVar8),iVar6);
          FUN_00942c3e(*(undefined4 *)((int)param_1[0x2d] + iVar8),1);
          if (param_1[1] != 0.0) {
            iVar10 = iVar6;
            uVar16 = FUN_0093eb98(*param_1);
            uVar16 = FUN_0095333c(uVar16,iVar10);
            FUN_009532e9(*(undefined4 *)((int)param_1[0x2d] + iVar8),uVar16);
          }
          uVar16 = 0;
          if (local_24 != 0.0) {
            uVar16 = FUN_0093eb98(*param_1);
            uVar16 = FUN_008bc104(uVar16,iVar6);
          }
          FUN_00557018(*(undefined4 *)((int)param_1[0x2d] + iVar8),uVar16);
        }
        else {
          iVar6 = (int)param_2 * 4;
          FUN_0093884c(*(undefined4 *)((int)param_1[0x2d] + iVar6),0xffffffff);
          FUN_00942c3e(*(undefined4 *)((int)param_1[0x2d] + iVar6),0);
        }
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < (int)param_1[0x2c]);
    }
    iVar6 = FUN_0093ad3d(*param_1);
    if (param_1[0x38] == -NAN) {
      iVar8 = FUN_0093915f(*param_1,iVar6);
      if (iVar8 != 0) {
        FUN_00953464(iVar6);
      }
    }
    else {
      iVar8 = FUN_0093eb98(*param_1);
      if (((iVar6 == iVar8) || (iVar8 = FUN_0093915f(*param_1,iVar6), iVar8 != 0)) &&
         (iVar6 != *(int *)((int)param_1[0x2d] + (int)param_1[0x38] * 4))) {
        uVar5 = FUN_009386f7(iVar6);
        FUN_0093accb(*(undefined4 *)((int)param_1[0x2d] + (int)param_1[0x38] * 4),uVar5);
      }
    }
    if (param_1[6] == 0.0) {
      if ((param_1[4] != 0.0) || (param_1[5] != 0.0)) {
        FUN_0095f68b();
      }
    }
    else {
      FUN_0095fd5a(0);
    }
    if (param_1[8] != 0.0) {
      iVar6 = FUN_00956997();
      if ((iVar6 == 0) && (iVar6 = FUN_0095c6d0(), iVar6 != 0)) {
        FUN_009569b5(param_1[8]);
      }
      else {
        if (local_8 == 0) {
          uVar16 = 1;
        }
        else {
          uVar16 = 2;
        }
        FUN_00916cbd(param_1[8],uVar16);
      }
    }
    if (param_1[9] != 0.0) {
      uVar15 = FUN_00956997();
      uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
      if (((int)uVar15 == 0) && ((int)param_1[0x3b] < 1)) {
        FUN_009569b5(uVar16);
      }
      else {
        if (local_8 == 0) {
          uVar11 = 2;
        }
        else {
          uVar11 = 1;
        }
        FUN_00916cbd(uVar16,uVar11);
      }
    }
    if (param_1[10] != 0.0) {
      uVar16 = FUN_0095c561();
      FUN_0094b2a7(param_1[10],param_1[0x3d],param_1[0x3b],uVar16);
    }
    break;
  case 0x7dc:
    pfVar14 = *(float **)((int)param_2 + 0x10);
    fVar9 = *pfVar14;
    if (fVar9 == 1.4013e-45) {
      *(undefined4 *)((int)param_2 + 8) = 1;
      fVar7 = (float)FUN_0095c561();
    }
    else if (fVar9 == 4.2039e-45) {
      *(undefined4 *)((int)param_2 + 8) = 1;
      fVar7 = param_1[0x2c];
    }
    else if (fVar9 == 5.60519e-45) {
      *(undefined4 *)((int)param_2 + 8) = 1;
      fVar7 = (float)FUN_00957314();
    }
    else {
      if (fVar9 != 7.00649e-45) {
        return 0;
      }
      *(undefined4 *)((int)param_2 + 8) = 1;
      fVar7 = (float)FUN_00957332();
    }
    goto LAB_009663c6;
  case 0x7dd:
    param_2 = (int *)0x0;
    *(undefined4 *)((int)fVar9 + 8) = 1;
    FUN_0093aea2(*param_1,&param_2);
    if (param_2 == (int *)0x0) {
      FUN_0090f5b7(0x29);
      uVar16 = extraout_ECX;
      uVar11 = FUN_0093eb98(*param_1);
      FUN_009424db(uVar11,uVar16);
    }
    goto LAB_00966bf2;
  case 0x7de:
    *(undefined4 *)((int)param_2 + 8) = 1;
LAB_00966bf2:
    FUN_009640ba();
    break;
  case 0x7e4:
    *(undefined4 *)((int)param_2 + 8) = 1;
    piVar3 = *(int **)((int)param_2 + 0x10);
    if (param_1[1] == 0.0) {
      return 0;
    }
    iVar6 = *piVar3;
    if (iVar6 < 0) {
      return 0;
    }
    if ((int)param_1[0x3d] <= iVar6) {
      return 0;
    }
    if ((((param_1[0x3d] != 0.0) && (param_1[0x2c] != 0.0)) &&
        (fVar9 = param_1[0x3b], -1 < (int)fVar9)) &&
       (((int)fVar9 <= iVar6 &&
        (param_2 = (int *)fVar9, iVar8 = FUN_0095c561(), iVar6 < iVar8 + (int)param_2)))) {
      iVar8 = FUN_008c11d3(*(undefined4 *)((int)param_1[0x2d] + (iVar6 - (int)param_2) * 4));
      iVar6 = piVar3[1];
      if (iVar8 == 0) {
        if (iVar6 != 0) goto LAB_00966d24;
      }
      else if (iVar6 == 0) {
LAB_00966d24:
        FUN_009532e9(*(undefined4 *)((int)param_1[0x2d] + (*piVar3 - (int)param_1[0x3b]) * 4),iVar6)
        ;
      }
    }
    iVar6 = piVar3[1];
    iVar8 = *piVar3;
    uVar16 = FUN_0093eb98(*param_1);
    FUN_00952921(local_28,uVar16,iVar8,iVar6);
    puVar17 = local_58;
    uVar16 = FUN_0093eb98(*param_1);
    FUN_009425b1(uVar16,puVar17);
    break;
  case 0x7e6:
    pfVar14 = *(float **)((int)param_2 + 0x10);
    if ((*pfVar14 != 5.60519e-45) && (*pfVar14 != 7.00649e-45)) {
      param_2 = (int *)*param_1;
      local_18 = pfVar14;
      fVar7 = (float)FUN_0093eb31(pfVar14[1],DAT_00ab6150);
      if ((int *)fVar7 == param_2) {
        param_2 = (int *)FUN_0093eb98(param_2);
        iVar6 = FUN_0089d72b(param_2);
        if (iVar6 < 1) {
          return 0;
        }
        iVar6 = FUN_00889e93(param_2);
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        iVar8 = FUN_009c314c(param_2,iVar6);
        if (iVar8 != 0) {
          return 0;
        }
        FUN_00953367(param_2,iVar6);
        fVar7 = (float)FUN_00953192(param_2,iVar6);
        local_18[1] = fVar7;
        pfVar14 = local_18;
      }
      param_2 = (int *)FUN_00957332();
      local_1c = 0.0;
      fVar7 = param_1[0x29];
      local_20 = 1.4013e-45;
      if (((fVar7 == 1.4013e-45) || (fVar7 == 4.2039e-45)) || (fVar7 == 7.00649e-45)) {
        local_1c = 2.8026e-45;
        local_20 = 4.2039e-45;
      }
      local_10 = -NAN;
      local_14 = -NAN;
      if (fVar7 == 5.60519e-45) {
        local_10 = 2.8026e-45;
        local_14 = 4.2039e-45;
      }
      else if (fVar7 == 7.00649e-45) {
        local_10 = 0.0;
        local_14 = 1.4013e-45;
      }
      iVar6 = FUN_0095d3d4(pfVar14);
      if (iVar6 != 0) {
        *(undefined4 *)((int)fVar9 + 8) = 1;
        pfVar14[3] = 1.4013e-45;
        return 0;
      }
      local_c = 0.0;
      if ((int)param_1[0x2c] < 1) {
        return 0;
      }
      while ((param_1[0x2d] == 0.0 ||
             (*(float *)((int)param_1[0x2d] + (int)local_c * 4) != pfVar14[1]))) {
        local_c = (float)((int)local_c + 1);
        if ((int)param_1[0x2c] <= (int)local_c) {
          return 0;
        }
      }
      fVar7 = *pfVar14;
      local_8 = 0;
      local_24 = param_1[0x3b];
      fVar13 = param_1[0x3c];
      if (fVar7 == local_1c) {
        if ((int)param_2 <= (int)local_c) {
          fVar13 = (float)((int)fVar13 - (int)param_2);
LAB_00966b41:
          uVar16 = FUN_0093eb98(*param_1);
          FUN_008af695(uVar16,fVar13);
          goto LAB_00966b4e;
        }
        if ((int)local_24 < 1) {
          if ((local_24 != 0.0) || (((uint)param_1[0x3e] & 1) == 0)) goto LAB_00966b4e;
          fVar7 = param_1[0x3d];
          iVar6 = (int)fVar7 + -1;
          iVar8 = (int)fVar7 % (int)param_2;
          iVar10 = iVar6;
          if ((iVar8 == 0) || (param_2 = (int *)iVar8, (int)fVar13 < iVar8)) {
            iVar6 = (int)fVar7 + ((int)fVar13 - (int)param_2);
          }
          goto LAB_00966afb;
        }
        fVar13 = (float)((int)fVar13 - (int)param_2);
        fVar7 = fVar13;
        uVar16 = FUN_0093eb98(*param_1);
        FUN_008af695(uVar16,fVar7);
        if ((fVar13 == param_1[0x3c]) && (local_24 == param_1[0x3b])) {
          iVar10 = (int)param_1[0x3b] - (int)param_2;
LAB_0096697c:
          uVar16 = FUN_0093eb98(*param_1);
          FUN_009531f1(uVar16,iVar10);
        }
      }
      else {
        if (fVar7 != local_20) {
          if (fVar7 == local_10) {
            if ((int)local_c % (int)param_2 == 0) goto LAB_00966b4e;
            fVar13 = (float)((int)fVar13 + -1);
          }
          else {
            if (((fVar7 != local_14) || ((int)param_2 + -1 <= (int)local_c % (int)param_2)) ||
               ((int)param_1[0x3d] <= (int)fVar13)) goto LAB_00966b4e;
            fVar13 = (float)((int)fVar13 + 1);
          }
          goto LAB_00966b41;
        }
        local_10 = (float)((int)param_2 + (int)fVar13);
        fVar7 = param_1[0x3d];
        if ((int)fVar7 <= (int)local_10) {
          local_10 = (float)((int)fVar7 + -1);
        }
        iVar6 = (int)param_2;
        if ((int)fVar7 % (int)param_2 != 0) {
          iVar6 = (int)fVar7 % (int)param_2;
        }
        iVar8 = FUN_0095c561();
        if (iVar8 < 2) {
          iVar8 = 1;
        }
        else {
          iVar8 = FUN_0095c561();
        }
        iVar10 = (int)param_2;
        iVar8 = ((iVar8 + -1) / (int)param_2) * (int)param_2;
        if (param_1[6] == 0.0) {
          if ((int)fVar7 - iVar6 < iVar8) {
            iVar8 = (int)fVar7 - iVar6;
          }
          fVar13 = local_10;
          if ((int)local_c < iVar8) goto LAB_00966b41;
          iVar6 = (int)param_1[0x3c] % (int)param_2;
          if (((int)param_2 - iVar6) + (int)param_1[0x3c] < (int)param_1[0x3d]) {
            fVar7 = local_10;
            uVar16 = FUN_0093eb98(*param_1);
            FUN_008af695(uVar16,fVar7);
            if ((local_10 == param_1[0x3c]) && (local_24 == param_1[0x3b])) {
              iVar10 = iVar10 + (int)param_1[0x3b];
              goto LAB_0096697c;
            }
            goto LAB_00966b08;
          }
          if (((uint)param_1[0x3e] & 1) == 0) goto LAB_00966b4e;
        }
        else {
          if ((int)param_1[0x3c] < (int)param_1[0x3d] + -1) {
            iVar6 = (int)param_1[0x3c] + 1;
            uVar16 = FUN_0093eb98(*param_1);
            FUN_008af695(uVar16,iVar6);
            if (param_1[0x38] == -NAN) {
              local_8 = 1;
              do {
                iVar6 = (int)param_1[0x3b] + 1;
                uVar16 = FUN_0093eb98(*param_1);
                FUN_009531f1(uVar16,iVar6);
              } while (param_1[0x38] == -NAN);
            }
            goto LAB_00966b4e;
          }
          if (((uint)param_1[0x3e] & 1) == 0) goto LAB_00966b4e;
          iVar6 = 0;
        }
LAB_00966afb:
        param_2 = (int *)iVar10;
        uVar16 = FUN_0093eb98(*param_1);
        FUN_00953367(uVar16,iVar6);
      }
LAB_00966b08:
      local_8 = 1;
LAB_00966b4e:
      if ((param_1[0x38] == local_c) && (local_8 == 0)) {
        return 0;
      }
      *(undefined4 *)((int)fVar9 + 8) = 1;
      local_18[3] = 1.4013e-45;
      return 0;
    }
    fVar7 = *param_1;
LAB_009663c6:
    pfVar14[1] = fVar7;
    break;
  case 0x7e8:
    uVar16 = 1;
    *(undefined4 *)((int)param_2 + 8) = 1;
LAB_00965f52:
    *(undefined4 *)(*(int *)((int)param_2 + 0x10) + 4) = uVar16;
    break;
  case 0x7e9:
    *(undefined4 *)((int)param_2 + 8) = 1;
    piVar3 = *(int **)((int)param_2 + 0x10);
    if (((param_1[0x3d] != 0.0) && (param_1[0x2c] != 0.0)) &&
       ((param_2 = (int *)param_1[0x3b], -1 < (int)param_2 && ((int)param_2 <= *piVar3)))) {
      iVar6 = *piVar3;
      iVar8 = FUN_0095c561();
      if (iVar6 < iVar8 + (int)param_2) {
        iVar8 = FUN_0095324e(*(undefined4 *)((int)param_1[0x2d] + (iVar6 - (int)param_2) * 4));
        iVar6 = piVar3[1];
        if (iVar8 == 0) {
          if (iVar6 == 0) {
            return 0;
          }
        }
        else if (iVar6 != 0) {
          return 0;
        }
        FUN_00557018(*(undefined4 *)((int)param_1[0x2d] + (*piVar3 - (int)param_1[0x3b]) * 4),iVar6)
        ;
      }
    }
    break;
  case 0x7f2:
    iVar6 = *(int *)((int)param_2 + 0x10);
    *(float *)(iVar6 + 4) = param_1[0x19];
    *(float *)(iVar6 + 8) = param_1[0x1a];
    *(float *)(iVar6 + 0x10) = param_1[0x1b];
    *(float *)(iVar6 + 0xc) = param_1[0x1c];
    fVar7 = param_1[0x1e];
    *(float *)(iVar6 + 0x14) = fVar7;
    if ((param_1[0x1d] == 2.8026e-45) || (param_1[0x1d] == 5.60519e-45)) {
      *(float *)(iVar6 + 0x14) = fVar7 * -1.0;
    }
    goto LAB_00966036;
  case 0x7f3:
    iVar6 = *(int *)((int)param_2 + 0x10);
    param_1[0x19] = *(float *)(iVar6 + 4);
    fVar7 = 0.0;
    if (0.0 <= *(float *)(iVar6 + 8)) {
      param_2 = *(int **)(iVar6 + 8);
    }
    else {
      param_2 = (int *)0x0;
    }
    fVar13 = (float)param_2;
    param_1[0x1a] = (float)param_2;
    if (0.0 <= *(float *)(iVar6 + 0x10)) {
      param_2 = *(int **)(iVar6 + 0x10);
    }
    else {
      param_2 = (int *)0x0;
    }
    param_1[0x1b] = (float)param_2;
    if ((float)param_2 < fVar13) {
      param_1[0x1b] = fVar13;
    }
    if (0.0 <= *(float *)(iVar6 + 0xc)) {
      fVar7 = *(float *)(iVar6 + 0xc);
    }
    param_1[0x1c] = fVar7;
    if (fVar13 <= param_1[0x1e]) {
LAB_00966dfb:
      if (param_1[0x1e] <= param_1[0x1b]) goto LAB_00966036;
      fVar13 = param_1[0x1b];
    }
    param_1[0x1e] = fVar13;
LAB_00966036:
    *(undefined4 *)((int)fVar9 + 8) = 1;
    break;
  case 0x800:
    param_2 = *(int **)((int)param_2 + 0x10);
    if (((*param_2 == 2) || (*param_2 == 3)) && (iVar6 = FUN_00889e93(*param_1), -1 < iVar6)) {
      FUN_00953367(*param_1,iVar6);
      param_2[3] = 1;
      *(undefined4 *)((int)fVar9 + 8) = 1;
    }
    break;
  case 0x802:
    iVar6 = FUN_0096ca0f(param_2);
    return iVar6;
  }
  return 0;
}

