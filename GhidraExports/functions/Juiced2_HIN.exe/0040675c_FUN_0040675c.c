// FUN_0040675c at 0040675c

void __thiscall FUN_0040675c(void *this,int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *local_48;
  uint *local_40;
  int local_3c [4];
  int local_2c [4];
  int local_1c [4];
  uint local_c;
  
  iVar3 = DAT_007a08e8;
  if (((DAT_0079c33c != 0) && (*(int *)(*(int *)(DAT_007a08e8 + 0x370) + 8) != 0)) &&
     (*(int *)(DAT_007a08e8 + 0x4f0) == 0)) {
    bVar8 = DAT_0079c340 == 0;
    DAT_0079c340 = 1;
    if (bVar8) {
      FUN_00401316(this,0);
    }
    else {
      DAT_0079c33c = 0;
      DAT_0079c340 = 0;
      uVar9 = FUN_00589df0();
      uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
      bVar8 = DAT_0079c330 == 0x5451081f;
      puVar6 = (undefined4 *)uVar9;
      puVar7 = (undefined4 *)(param_1 + 0x488);
      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      *(undefined4 *)(iVar3 + 0x4f4) = 1;
      if (bVar8) {
        local_40 = (uint *)((uint)local_40 & uVar2);
        uVar2 = FUN_004c20eb();
        FUN_00585fa0((int *)&local_40,0,uVar2);
        FUN_0042a213();
        if (local_c != 0) {
          FUN_0056f0d0();
        }
        if (*(int *)(param_1 + 0x474) == 0) {
          FUN_0040c436(local_1c);
          FUN_0040c436(local_2c);
          FUN_0040c436(local_3c);
          uVar15 = 0;
          uVar14 = 0;
          piVar13 = local_1c;
          piVar12 = local_2c;
          piVar11 = local_3c;
          uVar10 = 2;
          FUN_00408cd6();
          FUN_005513a0(uVar10,piVar11,piVar12,piVar13,uVar14,uVar15);
          if (local_3c[0] != 0) {
            FUN_0056e3b0(local_3c[0]);
          }
          if (local_2c[0] != 0) {
            FUN_0056e3b0(local_2c[0]);
          }
          if (local_1c[0] != 0) {
            FUN_0056e3b0(local_1c[0]);
          }
          iVar3 = DAT_007a08e8;
          *(undefined4 *)(DAT_007a08e8 + 0x4f4) = 0;
        }
        else {
          FUN_0040c436(local_3c);
          FUN_0040c436(local_2c);
          FUN_0040c436(local_1c);
          uVar15 = 0;
          uVar14 = 0;
          piVar13 = local_3c;
          piVar12 = local_2c;
          piVar11 = local_1c;
          uVar10 = 0;
          FUN_00408cd6();
          FUN_005513a0(uVar10,piVar11,piVar12,piVar13,uVar14,uVar15);
          if (local_1c[0] != 0) {
            FUN_0056e3b0(local_1c[0]);
          }
          if (local_2c[0] != 0) {
            FUN_0056e3b0(local_2c[0]);
          }
          if (local_3c[0] != 0) {
            FUN_0056e3b0(local_3c[0]);
          }
          iVar3 = DAT_007a08e8;
          if (*(int *)(*(int *)(param_1 + 0x474) + 8) != -1) {
            FUN_0058daf0();
            iVar3 = DAT_007a08e8;
          }
        }
      }
      else {
        *(uint *)(iVar3 + 0x4f4) = uVar2;
      }
    }
  }
  if (*(int *)(iVar3 + 0x4f4) != 1) {
    return;
  }
  piVar13 = (int *)(param_1 + 0x474);
  FUN_0058ed50((void *)*piVar13);
  if (*(int *)(*piVar13 + 0x20) != 0) {
    return;
  }
  iVar3 = FUN_00408cd6();
  iVar4 = FUN_00550d40();
  if (iVar4 == 0) {
    return;
  }
  *(undefined4 *)(iVar3 + 0xbc) = 1;
  iVar3 = *piVar13;
  if ((*(int *)(iVar3 + 0x14c) - *(int *)(iVar3 + 0x148)) / 0x1a0 == 0) {
LAB_00406cc6:
    FUN_0040c436(local_3c);
    FUN_0040c436(local_2c);
LAB_00406cf7:
    FUN_0040c436(local_1c);
  }
  else {
    iVar3 = FUN_005863d0(iVar3);
    if (*(int *)(iVar3 + 0x98) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 0x9c;
    }
    if (iVar3 == 0) goto LAB_00406cc6;
    iVar3 = FUN_005863d0(extraout_ECX);
    if (*(int *)(iVar3 + 0x98) == 0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = (uint *)(iVar3 + 0x9c);
    }
    local_40 = (uint *)(param_1 + 0x478);
    *local_40 = *puVar5;
    *(uint *)(param_1 + 0x47c) = puVar5[1];
    *(uint *)(param_1 + 0x480) = puVar5[2];
    *(uint *)(param_1 + 0x484) = puVar5[3];
    iVar4 = FUN_005863d0(extraout_ECX_00);
    puVar6 = (undefined4 *)(iVar4 + 0x13c);
    puVar7 = (undefined4 *)(param_1 + 0x488);
    for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    uVar2 = *(uint *)(param_1 + 0x47c);
    if (9 < uVar2) {
      uVar2 = 9;
    }
    *(uint *)(param_1 + 0x47c) = uVar2;
    uVar1 = *(ushort *)(param_1 + 0x484);
    if ((uVar1 & 1) == 0) {
      bVar8 = false;
      if (*local_40 < 0x14) {
        iVar3 = FUN_00516b31(-1);
        bVar8 = *(int *)(param_1 + 0x47c) <= *(int *)(iVar3 + 4);
      }
      else {
        local_48 = (int *)**(int **)(DAT_007992bc + 0x14);
        uVar2 = (*(int **)(DAT_007992bc + 0x14))[1] - (int)local_48 >> 2;
        local_c = 0;
        if (uVar2 != 0) {
          do {
            if (bVar8) break;
            puVar6 = (undefined4 *)*local_48;
            iVar3 = FUN_0046b2d7();
            if ((((iVar3 == *(int *)(param_1 + 0x47c)) &&
                 (((uVar1 & 4) == 0 ||
                  (iVar3 = FUN_0046b367((int)puVar6), iVar3 == *(int *)(param_1 + 0x47c))))) &&
                (((uVar1 & 8) == 0 || (iVar3 = FUN_0046b38e(), iVar3 != 0)))) &&
               ((((uVar1 & 0x10) == 0 || ((*(uint *)*puVar6 & 0x38000000) == 0x8000000)) &&
                (((uVar1 & 0x20) == 0 || ((*(uint *)*puVar6 & 0x38000000) == 0x10000000)))))) {
              bVar8 = true;
            }
            local_c = local_c + 1;
            local_48 = local_48 + 1;
          } while (local_c < uVar2);
        }
      }
      if ((*(int *)(param_1 + 0x480) == 0) &&
         (iVar3 = FUN_0051a57c(*(int *)(DAT_007992bc + 4)), iVar3 < (int)(uVar1 >> 6 & 0x3f))) {
        if ((*(int *)(DAT_007a08e8 + 0x434) == 0) && (*(int *)(DAT_007a08e8 + 0x48) != 0)) {
          FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,1,0);
          uVar10 = FUN_0041c36f(extraout_ECX_01,0);
          FUN_0041a561(uVar10);
        }
        FUN_0040c436(local_3c);
        FUN_0040c436(local_2c);
      }
      else {
        if (bVar8) goto LAB_00406c13;
        if ((*(int *)(DAT_007a08e8 + 0x434) == 0) && (*(int *)(DAT_007a08e8 + 0x48) != 0)) {
          FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),0,1,0);
          uVar10 = FUN_0041c36f(extraout_ECX_02,0);
          FUN_0041a561(uVar10);
        }
        if (*local_40 < 0x14) {
          FUN_0040c436(local_3c);
          FUN_0040c436(local_2c);
        }
        else {
          FUN_0040c436(local_3c);
          FUN_0040c436(local_2c);
        }
      }
      goto LAB_00406cf7;
    }
    if (((*(int **)(DAT_007992bc + 0x14))[1] - **(int **)(DAT_007992bc + 0x14) & 0xfffffffcU) != 0)
    {
LAB_00406c13:
      FUN_00406703();
      *(undefined4 *)(DAT_007a08e8 + 0x4f4) = 2;
      goto LAB_00406d50;
    }
    FUN_0040c436(local_3c);
    FUN_0040c436(local_2c);
    FUN_0040c436(local_1c);
  }
  uVar15 = 0;
  uVar14 = 0;
  piVar13 = local_3c;
  piVar12 = local_2c;
  piVar11 = local_1c;
  uVar10 = 2;
  FUN_00408cd6();
  FUN_005513a0(uVar10,piVar11,piVar12,piVar13,uVar14,uVar15);
  if (local_1c[0] != 0) {
    FUN_0056e3b0(local_1c[0]);
  }
  if (local_2c[0] != 0) {
    FUN_0056e3b0(local_2c[0]);
  }
  if (local_3c[0] != 0) {
    FUN_0056e3b0(local_3c[0]);
  }
  *(undefined4 *)(DAT_007a08e8 + 0x4f4) = 0;
LAB_00406d50:
  FUN_0042a213();
  return;
}

