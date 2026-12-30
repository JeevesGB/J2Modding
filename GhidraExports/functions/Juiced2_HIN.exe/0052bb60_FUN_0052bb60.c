// FUN_0052bb60 at 0052bb60

void __fastcall FUN_0052bb60(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined3 extraout_var;
  uint uVar9;
  undefined3 extraout_var_00;
  undefined4 extraout_ECX;
  int unaff_EBX;
  uint uVar10;
  float fVar11;
  char *pcVar12;
  int iStack_23c;
  int *local_238;
  uint local_234;
  int *piStack_230;
  char cStack_229;
  int local_228;
  int *piStack_224;
  uint auStack_220 [4];
  uint local_210 [4];
  int aiStack_200 [58];
  undefined1 local_118 [268];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&iStack_23c;
  local_234 = 0;
  local_228 = param_1;
  if ((DAT_007a0b54 == 0) && (DAT_007a0b50 != 0)) {
    DAT_007a0b50 = 0;
    if (*(int *)(param_1 + 4) == 0) {
      if (*(int *)(DAT_007a08e8 + 0x434) == 0) goto LAB_0052c317;
    }
    else {
      iVar5 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x6c))();
      if (iVar5 == 0) goto LAB_0052c317;
      FUN_004c2108();
      iVar5 = FUN_005915a0();
      if (iVar5 != 0) {
        puVar6 = (undefined4 *)(**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x70))();
        FUN_005914b0(extraout_ECX,puVar6);
        iVar5 = FUN_004c2108();
        uVar7 = FUN_005916a0(iVar5);
        if ((char)uVar7 != '\0') goto LAB_0052c317;
      }
    }
    if (*(int *)(param_1 + 0x6c) == 0) {
      FUN_0052baba();
    }
    goto LAB_0052c317;
  }
  if (*(int *)(param_1 + 0x14) != 1) {
    if ((*(int *)(param_1 + 0x6c) != 0) &&
       (fVar11 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(param_1 + 0x68),
       *(float *)(param_1 + 0x68) = fVar11, 5.0 < fVar11)) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
      FUN_00401316(param_1,0);
      FUN_00408cd6();
      FUN_00551290();
      iVar5 = FUN_00408cd6();
      FUN_0054ea50((void *)0x0,iVar5);
      iVar5 = FUN_00408cd6();
      *(undefined4 *)(iVar5 + 0xc0) = 0;
    }
    goto LAB_0052c317;
  }
  FUN_004012fd();
  iVar5 = FUN_004333a1();
  if (local_238 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if (iVar5 != 0) goto LAB_0052c317;
  FUN_00408cd6();
  iVar5 = FUN_0040119c();
  if (iVar5 != 0) {
    FUN_00408cd6();
    iVar5 = FUN_0040119c();
    iVar5 = FUN_0056b3d0(iVar5);
    if (iVar5 == 0) goto LAB_0052c317;
  }
  piVar8 = (int *)FUN_004012fd();
  *(undefined4 *)(*piVar8 + 0x38) = 0;
  if (local_238 != (int *)0x0) {
    FUN_0056f0d0();
  }
  FUN_004012fd();
  FUN_0040c436(local_210);
  if (local_238 != (int *)0x0) {
    FUN_0056f0d0();
  }
  FUN_0040c4c2(local_210);
  piVar8 = (int *)FUN_004012fd();
  (**(code **)(**(int **)(*piVar8 + 0x10) + 0x24))(local_118,0x104);
  if (local_238 != (int *)0x0) {
    FUN_0056f0d0();
  }
  FUN_0040c3eb(auStack_220);
  FUN_0040c4c2(auStack_220);
  FUN_0040c515(auStack_220);
  if (*(int *)(param_1 + 0x10) == 1) {
    local_234 = 8;
    piVar8 = (int *)FUN_004012fd();
    if (*(int *)(*piVar8 + 0x24) != 0) {
      if (*(int *)(param_1 + 0x10) != 1) goto LAB_0052bdc8;
      goto LAB_0052bde5;
    }
LAB_0052bdde:
    cStack_229 = '\x01';
  }
  else {
LAB_0052bdc8:
    local_234 = local_234 | 0x10;
    piVar8 = (int *)FUN_004012fd();
    if (*(int *)(*piVar8 + 0x1c) == 0) goto LAB_0052bdde;
LAB_0052bde5:
    cStack_229 = '\0';
  }
  if (((local_234 & 0x10) != 0) && (local_234 = local_234 & 0xffffffef, piStack_230 != (int *)0x0))
  {
    FUN_0056f0d0();
    piStack_230 = (int *)0x0;
  }
  if (((local_234 & 8) != 0) && (local_234 = local_234 & 0xfffffff7, local_238 != (int *)0x0)) {
    FUN_0056f0d0();
  }
  if (cStack_229 == '\0') {
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_0063f410(&local_238,0,1);
      piVar8 = local_238;
      if (local_238 != (int *)0x0) {
        FUN_0056f0c0();
      }
      FUN_0052b84c(&local_238);
      if (local_238 != (int *)0x0) {
        FUN_0056f0d0();
      }
      if (piVar8 != (int *)0x0) {
        FUN_0056f0c0();
      }
      local_238 = piVar8;
      FUN_0052c428();
      if (piVar8 != (int *)0x0) {
        FUN_0056f0d0();
      }
      (**(code **)(*piVar8 + 0x20))(param_1 + 0x24,4);
      (**(code **)(*piVar8 + 0x20))(param_1 + 0x28,0x40);
      FUN_0056f0c0();
      FUN_0051bbc7((int *)&stack0xfffffdb8);
      if (piVar8 != (int *)0x0) {
        FUN_0056f0d0();
      }
      uVar9 = 0;
      uVar10 = (**(code **)(*piVar8 + 0x38))();
      if ((uVar10 & 0xfffffffc) != 0) {
        do {
          uVar9 = uVar9 + 1;
          uVar10 = (**(code **)(*piVar8 + 0x38))();
        } while (uVar9 < uVar10 >> 2);
      }
      (**(code **)(*piVar8 + 0x20))(&stack0xfffffdc0,4);
      puVar6 = (undefined4 *)FUN_004012fd();
      iVar5 = piVar8[3];
      iVar1 = *(int *)*puVar6;
      uVar7 = (**(code **)(*piVar8 + 0x3c))();
      (**(code **)(iVar1 + 0x20))(iVar5,uVar7);
      if (piStack_224 != (int *)0x0) {
        FUN_0056f0d0();
      }
      FUN_004012fd();
      FUN_0063f0d0();
      if (local_238 != (int *)0x0) {
        FUN_0056f0d0();
      }
      *(undefined4 *)(local_228 + 0x14) = 2;
    }
    else {
      if (*(int *)(param_1 + 0x10) != 2) goto LAB_0052c2f9;
      puVar6 = (undefined4 *)FUN_004012fd();
      iVar5 = 1;
      uVar7 = (**(code **)(*(int *)*puVar6 + 0x3c))();
      FUN_0063f410(&piStack_224,uVar7,iVar5);
      if (local_238 != (int *)0x0) {
        FUN_0056f0d0();
      }
      puVar6 = (undefined4 *)FUN_004012fd();
      piVar8 = (int *)*puVar6;
      puVar6 = (undefined4 *)FUN_004012fd();
      piVar2 = piStack_224;
      piStack_230 = (int *)*puVar6;
      piStack_224 = (int *)piStack_224[3];
      iVar5 = *piStack_230;
      uVar7 = (**(code **)(*piVar8 + 0x3c))();
      (**(code **)(iVar5 + 0x14))(piStack_224,uVar7);
      if (unaff_EBX != 0) {
        FUN_0056f0d0();
      }
      if (iStack_23c != 0) {
        FUN_0056f0d0();
      }
      (**(code **)(*piVar2 + 0x28))(0);
      FUN_0056f0c0();
      local_238 = piVar2;
      FUN_0052ba74();
      if (local_238 != (int *)0x0) {
        FUN_0056f0d0();
      }
      FUN_0056f0c0();
      local_238 = piVar2;
      iVar5 = FUN_0052c445(&local_238);
      if (local_238 != (int *)0x0) {
        FUN_0056f0d0();
      }
      iVar1 = local_228;
      if (iVar5 == 0) {
        *(undefined4 *)(local_228 + 0x14) = 4;
      }
      else {
        (**(code **)(*piVar2 + 0x14))(local_228 + 0x24,4);
        (**(code **)(*piVar2 + 0x14))(iVar1 + 0x28,0x40);
        FUN_0056f0c0();
        FUN_0051bebe((int *)&stack0xfffffdb8);
        if (piVar2 != (int *)0x0) {
          FUN_0056f0d0();
        }
        piVar8 = (int *)0x0;
        local_238 = (int *)0x0;
        uVar10 = (**(code **)(*piVar2 + 0x38))();
        if ((uVar10 & 0xfffffffc) != 0) {
          do {
            piVar8 = (int *)((int)piVar8 + *(int *)(piVar2[3] + (int)local_238 * 4));
            local_238 = (int *)((int)local_238 + 1);
            uVar10 = (**(code **)(*piVar2 + 0x38))();
          } while (local_238 < (int *)(uVar10 >> 2));
        }
        (**(code **)(*piVar2 + 0x14))(&local_234,4);
        if (piVar8 == piStack_224) {
          local_238 = *(int **)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8)
                               + 0x114);
          if (local_238 != (int *)0x0) {
            FUN_0056f0c0();
          }
          puVar6 = (undefined4 *)FUN_0051712b();
          FUN_0052299b(&local_238,(void *)*puVar6,(int *)&local_238);
          if (piStack_230 != (int *)0x0) {
            FUN_0056f0d0();
          }
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x14) = 2;
          if (local_238 != (int *)0x0) {
            FUN_0056f0d0();
          }
        }
        else {
          *(undefined4 *)(iVar1 + 0x14) = 4;
        }
      }
      FUN_004012fd();
      FUN_0063f0d0();
      if (local_238 != (int *)0x0) {
        FUN_0056f0d0();
      }
    }
    pcVar12 = "";
    uVar7 = 7;
    iVar5 = FUN_00408cd6();
    FUN_00551ae0(iVar5,uVar7,pcVar12);
LAB_0052c2f4:
    FUN_0056f0d0();
  }
  else if (*(int *)(param_1 + 0x10) == 1) {
    FUN_004012fd();
    FUN_0063f020(1);
    if (local_238 != (int *)0x0) goto LAB_0052c2f4;
  }
  else {
    piVar8 = (int *)FUN_004012fd();
    bVar3 = FUN_0063ec50(*piVar8);
    uVar10 = 0;
    if (local_238 != (int *)0x0) {
      FUN_0056f0d0();
    }
    if (CONCAT31(extraout_var,bVar3) != 0) {
      piStack_230 = (int *)0x0;
      while( true ) {
        local_234 = local_234 | 0x20;
        FUN_004012fd();
        uVar9 = FUN_0063edf0();
        if ((uVar10 < uVar9) && (piStack_230 == (int *)0x0)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (((local_234 & 0x20) != 0) &&
           (local_234 = local_234 & 0xffffffdf, piStack_224 != (int *)0x0)) {
          FUN_0056f0d0();
          piStack_224 = (int *)0x0;
        }
        if (!bVar3) break;
        FUN_004012fd();
        FUN_0063ee10();
        puVar6 = FUN_0040c436(aiStack_200);
        uVar4 = FUN_004cb0cc(puVar6);
        if (aiStack_200[0] != 0) {
          FUN_0056e3b0(aiStack_200[0]);
        }
        if (local_238 != (int *)0x0) {
          FUN_0056f0d0();
          local_238 = (int *)0x0;
        }
        if (CONCAT31(extraout_var_00,uVar4) != 0) {
          piStack_230 = (int *)0x1;
        }
        uVar10 = uVar10 + 1;
      }
      if (piStack_230 != (int *)0x0) {
        FUN_004012fd();
        iVar5 = FUN_0063f020(0);
        if (local_238 != (int *)0x0) {
          FUN_0056f0d0();
        }
        if (iVar5 != 0) goto LAB_0052c2f9;
      }
      pcVar12 = "";
      uVar7 = 7;
      *(undefined4 *)(local_228 + 0x14) = 3;
      iVar5 = FUN_00408cd6();
      FUN_00551ae0(iVar5,uVar7,pcVar12);
    }
  }
LAB_0052c2f9:
  if (auStack_220[0] != 0) {
    FUN_0056e3b0(auStack_220[0]);
  }
  if (local_210[0] != 0) {
    FUN_0056e3b0(local_210[0]);
  }
LAB_0052c317:
  __security_check_cookie(local_c ^ (uint)&iStack_23c);
  return;
}

