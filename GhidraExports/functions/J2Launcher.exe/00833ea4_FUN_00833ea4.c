// FUN_00833ea4 at 00833ea4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00833ea4(int param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int local_10;
  int local_c;
  int local_8;
  
  iVar5 = param_1;
  local_8 = 0x833eaf;
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x14);
  local_c = 0;
  bVar4 = false;
  param_1 = 0;
  local_10 = 0;
  if (*piVar1 == 0) {
    FUN_00762a94(0xb,0x7f,0x69,s___crypto_x509_x509_vfy_c_00c97690,0x6d);
    return -1;
  }
  pcVar3 = *(code **)(iVar5 + 0x20);
  if (*(int *)(iVar5 + 0x4c) == 0) {
    iVar6 = FUN_00765f7b();
    *(int *)(iVar5 + 0x4c) = iVar6;
    if ((iVar6 != 0) && (iVar6 = FUN_00765e2c(iVar6,*(undefined4 *)(iVar5 + 8)), iVar6 != 0)) {
      FUN_00766393(*(int *)(iVar5 + 8) + 0x10,1,3,s___crypto_x509_x509_vfy_c_00c97690,0x7d);
      *(undefined4 *)(iVar5 + 0x48) = 1;
      goto LAB_00833f30;
    }
    uVar12 = 0x7a;
LAB_00833f4a:
    FUN_00762a94(0xb,0x7f,0x41,s___crypto_x509_x509_vfy_c_00c97690,uVar12);
  }
  else {
LAB_00833f30:
    if ((*(int *)(iVar5 + 0xc) != 0) &&
       (local_10 = FUN_00765f03(*(int *)(iVar5 + 0xc)), local_10 == 0)) {
      uVar12 = 0x85;
      goto LAB_00833f4a;
    }
    iVar7 = FUN_00765e7c(*(undefined4 *)(iVar5 + 0x4c));
    iVar8 = FUN_00765e8b(*(undefined4 *)(iVar5 + 0x4c),iVar7 + -1);
    iVar6 = *(int *)(iVar2 + 0x18);
    for (; iVar7 <= iVar6; iVar7 = iVar7 + 1) {
      FUN_00763a2b(iVar8);
      iVar9 = (**(code **)(iVar5 + 0x28))(iVar5,iVar8,iVar8);
      if (((iVar9 != 0) || (*(int *)(iVar5 + 0xc) == 0)) ||
         (local_8 = FUN_00832fe0(local_10,iVar8), local_8 == 0)) break;
      iVar8 = FUN_00765e2c(*(undefined4 *)(iVar5 + 0x4c),local_8);
      if (iVar8 == 0) {
        FUN_00762a94(0xb,0x7f,0x41,s___crypto_x509_x509_vfy_c_00c97690,0xa3);
        goto LAB_00834228;
      }
      FUN_00766393(local_8 + 0x10,1,3,s___crypto_x509_x509_vfy_c_00c97690,0xa6);
      FUN_00765f84(local_10,local_8);
      *(int *)(iVar5 + 0x48) = *(int *)(iVar5 + 0x48) + 1;
      iVar8 = local_8;
    }
    iVar9 = FUN_00765e7c(*(undefined4 *)(iVar5 + 0x4c));
    iVar9 = iVar9 + -1;
    iVar8 = FUN_00765e8b(*(undefined4 *)(iVar5 + 0x4c),iVar9);
    FUN_00763a35(iVar8);
    iVar10 = (**(code **)(iVar5 + 0x28))(iVar5,iVar8,iVar8);
    if (iVar10 == 0) {
LAB_0083413c:
      for (; iVar9 = local_c, iVar7 <= iVar6; iVar7 = iVar7 + 1) {
        FUN_00763a2b(iVar8);
        iVar10 = (**(code **)(iVar5 + 0x28))(iVar5,iVar8,iVar8);
        if (iVar10 != 0) break;
        iVar11 = (**(code **)(iVar5 + 0x24))(&local_8,iVar5,iVar8);
        iVar10 = local_8;
        if (iVar11 < 0) {
          return iVar11;
        }
        if (iVar11 == 0) break;
        iVar8 = FUN_00765e2c(*(undefined4 *)(iVar5 + 0x4c),local_8);
        if (iVar8 == 0) {
          FUN_00761bf4(local_8);
          FUN_00762a94(0xb,0x7f,0x41,s___crypto_x509_x509_vfy_c_00c97690,0xfa);
          return 0;
        }
        iVar8 = iVar10;
      }
      FUN_00763a2b(iVar8);
      iVar6 = (**(code **)(iVar5 + 0x28))(iVar5,iVar8,iVar8);
      if (iVar6 == 0) {
        if ((local_c == 0) || (iVar6 = (**(code **)(iVar5 + 0x28))(iVar5,iVar8,local_c), iVar6 == 0)
           ) {
          *(uint *)(iVar5 + 0x5c) = ((*(int *)(iVar5 + 0x48) < iVar7) - 1 & 0x12) + 2;
        }
        else {
          FUN_00765e2c(*(undefined4 *)(iVar5 + 0x4c),local_c);
          iVar7 = iVar7 + 1;
          local_c = 0;
          *(int *)(iVar5 + 0x48) = iVar7;
          *(undefined4 *)(iVar5 + 0x5c) = 0x13;
          iVar8 = iVar9;
        }
        *(int *)(iVar5 + 0x60) = iVar8;
        *(int *)(iVar5 + 0x58) = iVar7 + -1;
        bVar4 = true;
        param_1 = (*pcVar3)(0,iVar5);
        if (param_1 == 0) goto LAB_00834228;
      }
      param_1 = FUN_00833065();
      if (param_1 != 0) {
        if (0 < *(int *)(iVar2 + 0x14)) {
          param_1 = FUN_00833235();
        }
        if (param_1 != 0) {
          FUN_00833504(0,*(undefined4 *)(iVar5 + 0x4c));
          param_1 = (**(code **)(iVar5 + 0x2c))(iVar5);
          if (param_1 != 0) {
            if (*(code **)(iVar5 + 0x1c) == (code *)0x0) {
              param_1 = FUN_00833ba4(iVar5);
            }
            else {
              param_1 = (**(code **)(iVar5 + 0x1c))();
            }
            if (param_1 != 0) {
              if ((!bVar4) && ((*(byte *)(*(int *)(iVar5 + 0x14) + 0xc) & 0x80) != 0)) {
                param_1 = (**(code **)(iVar5 + 0x3c))(iVar5);
              }
              if (param_1 != 0) goto LAB_00834237;
            }
          }
        }
      }
    }
    else {
      iVar10 = FUN_00765e7c(*(undefined4 *)(iVar5 + 0x4c));
      if (iVar10 != 1) {
        local_c = FUN_00765e40(*(undefined4 *)(iVar5 + 0x4c));
        *(int *)(iVar5 + 0x48) = *(int *)(iVar5 + 0x48) + -1;
        iVar8 = FUN_00765e8b(*(undefined4 *)(iVar5 + 0x4c),iVar7 + -2);
        iVar7 = iVar7 + -1;
        goto LAB_0083413c;
      }
      iVar10 = (**(code **)(iVar5 + 0x24))(&local_8,iVar5,iVar8);
      if ((0 < iVar10) && (iVar11 = FUN_00763a49(iVar8,local_8), iVar11 == 0)) {
        FUN_00761bf4(iVar8);
        iVar8 = local_8;
        FUN_00765ea9(*(undefined4 *)(iVar5 + 0x4c),iVar9,local_8);
        *(undefined4 *)(iVar5 + 0x48) = 0;
        goto LAB_0083413c;
      }
      *(undefined4 *)(iVar5 + 0x5c) = 0x12;
      *(int *)(iVar5 + 0x60) = iVar8;
      *(int *)(iVar5 + 0x58) = iVar9;
      if (iVar10 == 1) {
        FUN_00761bf4(local_8);
      }
      bVar4 = true;
      param_1 = (*pcVar3)(0,iVar5);
      if (param_1 != 0) goto LAB_0083413c;
    }
  }
LAB_00834228:
  FUN_00833504(0,*(undefined4 *)(iVar5 + 0x4c));
LAB_00834237:
  if (local_10 != 0) {
    FUN_00765e5c(local_10);
  }
  if (local_c != 0) {
    FUN_00761bf4(local_c);
  }
  return param_1;
}

