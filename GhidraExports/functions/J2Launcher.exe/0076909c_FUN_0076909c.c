// FUN_0076909c at 0076909c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_0076909c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_188 [96];
  char local_128 [6];
  char acStack_122 [4];
  char cStack_11e;
  undefined4 local_11d;
  undefined1 local_2a;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = 0;
  local_8 = 0;
  local_1c = 0;
  local_14 = FUN_00769c8d();
  local_10 = FUN_00769c8d();
  local_c = FUN_00769c8d();
  if (((local_14 == 0) || (local_10 == 0)) || (local_c == 0)) {
    FUN_00769cc5(local_14);
    FUN_00769cc5(local_10);
    FUN_00769cc5(local_c);
    FUN_00762a94(9,0x6d,0x41,s___crypto_pem_pem_lib_c_00c7ff18,0x279);
    return 0;
  }
  local_2a = 0;
  do {
    do {
      iVar3 = FUN_00761f1a(param_1,local_128,0xfe);
      if (iVar3 < 1) {
        uVar13 = 0x284;
        uVar12 = 0x6c;
        goto LAB_00769544;
      }
      do {
        if (' ' < local_128[iVar3]) break;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      local_128[iVar3 + 1] = '\n';
      local_128[iVar3 + 2] = '\0';
      iVar3 = _strncmp(local_128,s______BEGIN_00c80000,0xb);
    } while (iVar3 != 0);
    pcVar9 = (char *)&local_11d;
    iVar3 = (int)&local_11d + 1;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    iVar2 = _strncmp(pcVar9 + (int)(local_128 + (5 - iVar3)),s_______00c7fff8,6);
    iVar5 = local_14;
  } while (iVar2 != 0);
  iVar4 = FUN_00769cfc(local_14,pcVar9 + (9 - iVar3));
  iVar2 = local_10;
  if (iVar4 == 0) {
    uVar13 = 0x293;
LAB_00769468:
    uVar12 = 0x41;
  }
  else {
    local_18 = 0;
    puVar10 = &local_11d;
    puVar11 = *(undefined4 **)(iVar5 + 4);
    for (uVar7 = (uint)(pcVar9 + (-6 - iVar3)) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar11 = puVar11 + 1;
    }
    for (uVar7 = (uint)(pcVar9 + (-6 - iVar3)) & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    pcVar9[(*(int *)(local_14 + 4) + -6) - iVar3] = '\0';
    iVar3 = FUN_00769cfc(iVar2,0x100);
    if (iVar3 == 0) {
      uVar13 = 0x29d;
      goto LAB_00769468;
    }
    **(undefined1 **)(iVar2 + 4) = 0;
    while (iVar3 = FUN_00761f1a(param_1,local_128,0xfe), 0 < iVar3) {
      do {
        if (' ' < local_128[iVar3]) break;
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      local_128[iVar3 + 1] = '\n';
      uVar7 = iVar3 + 2;
      local_128[iVar3 + 2] = '\0';
      iVar3 = local_10;
      if (local_128[0] == '\n') break;
      local_28 = local_18 + uVar7;
      iVar5 = FUN_00769cfc(local_10,local_28 + 9);
      if (iVar5 == 0) {
        uVar13 = 0x2a9;
        goto LAB_00769468;
      }
      iVar5 = _strncmp(local_128,s______END_00c7ffec,9);
      if (iVar5 == 0) {
        local_1c = 1;
        break;
      }
      pcVar9 = local_128;
      pcVar6 = (char *)(*(int *)(iVar3 + 4) + local_18);
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar6 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcVar6 = pcVar6 + 1;
      }
      *(undefined1 *)(*(int *)(local_10 + 4) + uVar7 + local_18) = 0;
      local_18 = local_28;
    }
    iVar3 = local_c;
    local_8 = 0;
    iVar5 = FUN_00769cfc(local_c,0x400);
    if (iVar5 == 0) {
      uVar13 = 0x2b6;
      goto LAB_00769468;
    }
    **(undefined1 **)(iVar3 + 4) = 0;
    if (local_1c == 0) {
      do {
        iVar3 = FUN_00761f1a(param_1,local_128,0xfe);
        if (iVar3 < 1) goto LAB_007692f6;
        do {
          if (' ' < local_128[iVar3]) break;
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        local_128[iVar3 + 1] = '\n';
        uVar7 = iVar3 + 2;
        local_128[iVar3 + 2] = '\0';
        if (uVar7 != 0x41) {
          local_20 = 1;
        }
        iVar2 = _strncmp(local_128,s______END_00c7ffec,9);
        iVar5 = local_c;
        if ((iVar2 == 0) || (0x41 < (int)uVar7)) goto LAB_007692f6;
        iVar3 = FUN_00769d9f(local_c,iVar3 + 0xb + local_8);
        if (iVar3 == 0) {
          uVar13 = 0x2c8;
          goto LAB_00769468;
        }
        pcVar9 = local_128;
        pcVar6 = (char *)(*(int *)(iVar5 + 4) + local_8);
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pcVar6 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar6 = pcVar6 + 1;
        }
        *(undefined1 *)(local_8 + uVar7 + *(int *)(local_c + 4)) = 0;
        local_8 = local_8 + uVar7;
      } while (local_20 == 0);
      local_128[0] = '\0';
      iVar3 = FUN_00761f1a(param_1,local_128,0xfe);
      if (0 < iVar3) {
        do {
          if (' ' < local_128[iVar3]) break;
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
        local_128[iVar3 + 1] = '\n';
        local_128[iVar3 + 2] = '\0';
      }
    }
    else {
      local_c = local_10;
      local_10 = iVar3;
      local_8 = local_18;
    }
LAB_007692f6:
    iVar3 = local_14;
    pcVar6 = *(char **)(local_14 + 4);
    pcVar9 = pcVar6 + 1;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar5 = _strncmp(local_128,s______END_00c7ffec,9);
    if (((iVar5 == 0) &&
        (iVar5 = _strncmp(*(char **)(iVar3 + 4),acStack_122 + 3,(int)pcVar6 - (int)pcVar9),
        iVar5 == 0)) &&
       (iVar5 = _strncmp(acStack_122 + ((int)pcVar6 - (int)pcVar9) + 3,s_______00c7fff8,6),
       iVar5 == 0)) {
      FUN_00772b70(local_188);
      iVar5 = local_c;
      iVar2 = FUN_00772cc2(local_188,*(undefined4 *)(local_c + 4),&local_8,
                           *(undefined4 *)(local_c + 4),local_8);
      if (iVar2 < 0) {
        uVar13 = 0x2f1;
      }
      else {
        iVar4 = FUN_00772c8a(local_188,*(int *)(iVar5 + 4) + local_8,&local_24);
        iVar2 = local_c;
        iVar5 = local_10;
        if (-1 < iVar4) {
          local_8 = local_8 + local_24;
          if (local_8 != 0) {
            *param_2 = *(undefined4 *)(iVar3 + 4);
            *param_3 = *(undefined4 *)(local_10 + 4);
            *param_4 = *(undefined4 *)(local_c + 4);
            *param_5 = local_8;
            FUN_0076374b(iVar3);
            FUN_0076374b(iVar5);
            FUN_0076374b(iVar2);
            return 1;
          }
          goto LAB_0076954c;
        }
        uVar13 = 0x2f7;
      }
      uVar12 = 100;
    }
    else {
      uVar13 = 0x2e7;
      uVar12 = 0x66;
    }
  }
LAB_00769544:
  FUN_00762a94(9,0x6d,uVar12,s___crypto_pem_pem_lib_c_00c7ff18,uVar13);
LAB_0076954c:
  FUN_00769cc5(local_14);
  FUN_00769cc5(local_10);
  FUN_00769cc5(local_c);
  return 0;
}

