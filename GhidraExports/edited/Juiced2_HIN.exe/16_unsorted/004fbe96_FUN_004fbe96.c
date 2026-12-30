// FUN_004fbe96 at 004fbe96

void __fastcall FUN_004fbe96(int param_1)

{
  void *pvVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_EDX;
  int *piVar5;
  int iVar6;
  float fVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  uint local_3c [4];
  char local_2c [32];
  uint local_c;
  
  iVar4 = DAT_007992b0;
  local_c = DAT_00765ed0 ^ (uint)auStack_44;
  if ((*(int *)(DAT_007a08e8 + 0x41c) < 6) || (*(int *)(DAT_007a08e8 + 0x434) == 0))
  goto LAB_004fc128;
  bVar2 = false;
  if (*(int *)(DAT_007992b0 + 0x44) == 0) {
    bVar2 = FUN_004c6e86();
    if (CONCAT31(extraout_var,bVar2) != 0) {
      if (*(int *)(DAT_007992a8 + 0x18) == 10) {
        if (*(int *)(DAT_007992a4 + 0x38) == 0) {
          iVar3 = *(int *)(DAT_007992a4 + 0xb8);
          goto LAB_004fbefc;
        }
      }
      else {
        iVar3 = *(int *)((int)DAT_007992b4 + 0x20);
LAB_004fbefc:
        if (iVar3 == 0) goto LAB_004fbf26;
      }
      FUN_004c7fdc();
      *(undefined4 *)(iVar4 + 0x44) = 1;
      *(undefined4 *)(iVar4 + 0x40) = 0x42700000;
      goto LAB_004fc128;
    }
LAB_004fbf26:
    bVar2 = *(int *)(iVar4 + 0x44) == 0;
    param_1 = extraout_ECX;
  }
  if (!bVar2) {
    param_1 = *(int *)(DAT_007a08e8 + 4);
    iVar3 = (int)*(float *)(iVar4 + 0x40);
    fVar7 = *(float *)(iVar4 + 0x40) - *(float *)(param_1 + 0x24);
    *(float *)(iVar4 + 0x40) = fVar7;
    if (fVar7 < -5.0) {
      *(undefined4 *)(iVar4 + 0x40) = 0xc0a00000;
    }
    iVar6 = (int)*(float *)(iVar4 + 0x40);
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (iVar6 != iVar3) {
      FUN_0040c3c2(local_3c);
      FUN_00570730(extraout_ECX_00,local_2c," %d");
      FUN_0040c480(local_3c);
      FUN_0040c4c2(local_3c);
      if (*(int *)(DAT_007a08e8 + 0x41c) == 8) {
        iVar3 = 0;
        pcVar8 = "Race_Ends";
        FUN_00408cff();
        FUN_0040119c();
        iVar3 = FUN_0056a1a0(pcVar8,iVar3);
        if (iVar3 != 0) {
          local_40 = 0xffff3232;
          FUN_0043346a(0xffff3232);
          pvVar1 = DAT_007992b4;
          if ((iVar6 == 0) ||
             (iVar6 = FUN_004f7790((int)DAT_007992b4), *(char *)((int)pvVar1 + 0x18) == iVar6)) {
            FUN_00564ad0(iVar3);
          }
          else {
            FUN_005649e0();
          }
        }
      }
      else {
        FUN_0044ec58(*(void **)(DAT_007a08e8 + 0x5c),0,1);
      }
      param_1 = 0;
      if (local_3c[0] != 0) {
        FUN_0056e3b0(local_3c[0]);
        param_1 = extraout_ECX_01;
      }
    }
  }
  if ((*(float *)(iVar4 + 0x40) <= -5.0) && (0 < *(int *)(DAT_007992a4 + 4))) {
    iVar3 = 1;
    do {
      piVar5 = (int *)(DAT_007a08e8 + 0x88);
      iVar6 = FUN_0048d1c2(iVar3,*(int **)(*piVar5 + 0x38));
      if (*(int *)(*(int *)(iVar6 + 0x18) + 0x30) == 0) {
        iVar10 = 1;
        iVar9 = 1;
        iVar6 = FUN_0048d1c2(iVar3,*(int **)(*piVar5 + 0x38));
        FUN_004f6fc5(DAT_007992b4,*(int **)(iVar6 + 0x18),iVar9,iVar10);
      }
      bVar2 = iVar3 < *(int *)(DAT_007992a4 + 4);
      param_1 = DAT_007992a4;
      iVar3 = iVar3 + 1;
    } while (bVar2);
  }
  if (*(float *)(iVar4 + 0x40) <= 0.0) {
    iVar4 = *(int *)(DAT_007992a4 + 4);
    iVar3 = 0;
    if (0 < iVar4) {
      do {
        if (iVar3 < 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_0048d1ad(param_1,iVar3);
          iVar3 = extraout_EDX;
        }
        piVar5 = *(int **)(*(int *)(iVar6 + 0x14) + 0x274);
        param_1 = 0;
        if (piVar5[0xc] == 0) {
          if ((*(int *)(piVar5[4] + 4) == 2) || (*(int *)(piVar5[4] + 4) == 1)) {
            iVar3 = 0;
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_004c62cc((int)piVar5);
            if (iVar4 == 0) break;
            iVar3 = 1;
            iVar4 = 1;
          }
          FUN_004f6fc5(DAT_007992b4,piVar5,iVar4,iVar3);
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar4);
    }
  }
LAB_004fc128:
  __security_check_cookie(local_c ^ (uint)auStack_44);
  return;
}

