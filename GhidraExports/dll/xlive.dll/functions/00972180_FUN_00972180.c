// FUN_00972180 at 00972180

void __thiscall FUN_00972180(int param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  SOCKET s;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 uVar12;
  uint local_34;
  char local_30 [4];
  int local_2c;
  int local_28;
  uint local_24;
  int *local_20;
  int *local_1c;
  sockaddr local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = *(int **)(param_1 + 0xe08);
  if (((uint)local_20 & 1) != 0) {
    iVar3 = FUN_0096e5e2();
    if (((iVar3 == 0) || ((param_3 & 1) != 0)) ||
       ((((uint)local_20 & 0x10) != 0 && ((param_3 & 0x10000) == 0)))) {
      FUN_00971978();
    }
    else {
      *(uint *)(param_1 + 0xe08) = (uint)local_20 | 8;
    }
  }
  *(uint *)(param_1 + 0xe08) =
       *(uint *)(param_1 + 0xe08) ^ (param_3 << 2 ^ *(uint *)(param_1 + 0xe08)) & 4;
  local_20 = (int *)(param_3 & 2);
  uVar8 = *(uint *)(param_1 + 0xe08);
  if (local_20 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    if (((iVar3 != -0x7feaeffe) && (iVar3 != -0x7feaeff9)) && (iVar3 != -0x7feaeff8)) {
      *(undefined4 *)(param_1 + 0x14) = 0x80151002;
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(uint *)(param_1 + 0xe08) = uVar8 | 1;
  if (((uVar8 & 8) == 0) || ((uVar8 & 0x10) == 0)) {
    FUN_0096e683();
  }
  if (*(int *)(param_1 + 0x5cc) == 0) {
    local_1c = (int *)0x80150013;
  }
  else {
    if ((*(byte *)(param_1 + 0xe08) & 8) != 0) {
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_009b269f(*(int *)(param_1 + 0x28));
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (((*(int *)(param_1 + 200) == 0 && *(int *)(param_1 + 0xcc) == 0) ||
          (*(int *)(param_1 + 200) != *param_2)) || (*(int *)(param_1 + 0xcc) != param_2[1])) {
        *(undefined4 *)(param_1 + 0xe20) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xe20) = 1;
      }
LAB_00972340:
      uVar8 = 0;
      if (local_20 == (int *)0x0) {
        *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xffffffef | 2;
      }
      else {
        *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xfffffffd | 0x10;
        *(undefined4 *)(param_1 + 0x268) = 3;
        *(undefined4 *)(param_1 + 0x27c) = 0x15;
        *(undefined4 *)(param_1 + 0x290) = 0x19;
        uVar8 = 3;
      }
      uVar10 = 0;
      if (uVar8 == 0) {
LAB_009723b0:
        puVar4 = (undefined4 *)(uVar10 * 0x14 + 0x278 + param_1);
        iVar3 = 0x24 - uVar10;
        do {
          puVar4[-4] = 0;
          *puVar4 = 0;
          puVar4 = puVar4 + 5;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      else {
        puVar4 = (undefined4 *)(param_1 + 0x278);
        uVar10 = uVar8;
        do {
          puVar4[-1] = 1;
          *puVar4 = 0;
          puVar4 = puVar4 + 5;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar10 = uVar8;
        if (uVar8 < 0x24) goto LAB_009723b0;
      }
      if (param_2 == (int *)0x0) {
        memset((void *)(param_1 + 200),0,0x1a0);
      }
      else {
        piVar6 = (int *)(param_1 + 200);
        for (iVar3 = 0x68; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = *param_2;
          param_2 = param_2 + 1;
          piVar6 = piVar6 + 1;
        }
      }
      local_24 = 0;
      local_20 = (int *)0x0;
      puVar11 = (uint *)(param_1 + 0xd0);
LAB_00972404:
      if (puVar11[-2] == 0 && puVar11[-1] == 0) {
LAB_00972473:
        local_20 = (int *)((int)local_20 + 1);
        puVar11 = puVar11 + 0x1a;
        if (3 < (int)local_20) goto code_r0x0097247f;
        goto LAB_00972404;
      }
      if (local_24 == 0) {
        local_24 = puVar11[1];
        iVar3 = FUN_0096e639(&local_24);
        if (iVar3 != 0) {
LAB_0097243b:
          if ((*puVar11 & 3) == 0) goto LAB_00972473;
          *puVar11 = *puVar11 | 0x30000;
          iVar3 = 0;
          pbVar5 = (byte *)(param_1 + 0xd0);
          do {
            if (((*(uint *)(pbVar5 + -8) == puVar11[-2]) && (*(uint *)(pbVar5 + -4) == puVar11[-1]))
               && ((*pbVar5 & 3) == 0)) break;
            iVar3 = iVar3 + 1;
            pbVar5 = pbVar5 + 0x68;
          } while (iVar3 < 4);
          if (iVar3 == 4) {
            local_1c = (int *)0x80150004;
            goto LAB_00972678;
          }
          goto LAB_00972473;
        }
      }
      else if (local_24 == puVar11[1]) goto LAB_0097243b;
      local_1c = (int *)0x80151006;
      goto LAB_00972678;
    }
    FUN_00971b0a(1);
    puVar9 = (undefined1 *)(param_1 + 0x630);
    FUN_008edf2b(2,puVar9);
    local_1c = (int *)FUN_0096ee06(puVar9,(undefined4 *)(param_1 + 0x81c));
    iVar3 = 0x1ec;
    do {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (-1 < (int)local_1c) {
      iVar3 = FUN_0096ee71(*(undefined4 *)(param_1 + 0x81c),0x20,&local_2c);
      if ((((iVar3 < 0) || (local_2c == 0 && local_28 == 0)) && (*param_2 == 0 && param_2[1] == 0))
         && (*(int *)(param_1 + 0xe0c) == 0)) {
        local_1c = (int *)0x80150010;
      }
      else {
        iVar3 = FUN_00974e78();
        *(int *)(param_1 + 0x1c) = iVar3;
        if (iVar3 != 0) {
          FUN_008ee02a(2,param_1);
          FUN_008ee03b(2);
          goto LAB_00972340;
        }
        local_1c = (int *)0x80150008;
      }
    }
  }
  goto LAB_00972678;
code_r0x0097247f:
  if (local_24 == 0) {
    local_24 = *(uint *)(param_1 + 0x62c);
  }
  else if (local_24 != *(uint *)(param_1 + 0x62c)) {
    *(uint *)(param_1 + 0x62c) = local_24;
    FUN_00971b0a(0);
  }
  *(undefined4 *)(param_1 + 0x824) = 0;
  *(undefined4 *)(param_1 + 0x828) = 0;
  *(undefined4 *)(param_1 + 0x82c) = 0;
  *(undefined4 *)(param_1 + 0x830) = 0;
  *(undefined4 *)(param_1 + 0x820) = 0;
  piVar6 = (int *)(param_1 + 200);
  local_1c = (int *)0x4;
  do {
    if (*piVar6 != 0 || piVar6[1] != 0) {
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x820)) {
        local_20 = (int *)(param_1 + 0x824);
        do {
          if ((*(int *)*local_20 == *piVar6) && (((int *)*local_20)[1] == piVar6[1])) break;
          local_20 = local_20 + 1;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x820));
      }
      if ((iVar3 == *(int *)(param_1 + 0x820)) && ((*(byte *)(piVar6 + 2) & 3) == 0)) {
        *(int **)(param_1 + 0x824 + *(int *)(param_1 + 0x820) * 4) = piVar6;
        *(int *)(param_1 + 0x820) = *(int *)(param_1 + 0x820) + 1;
      }
    }
    piVar6 = piVar6 + 0x1a;
    local_1c = (int *)((int)local_1c + -1);
  } while (local_1c != (int *)0x0);
  local_1c = (int *)0x0;
  if (*(int *)(param_1 + 0x820) != 1 && -1 < *(int *)(param_1 + 0x820) + -1) {
    local_1c = (int *)0x1;
    piVar6 = (int *)(param_1 + 0x824);
    do {
      piVar7 = piVar6;
      local_20 = local_1c;
      if ((int)local_1c < *(int *)(param_1 + 0x820)) {
        do {
          piVar7 = piVar7 + 1;
          puVar11 = (uint *)*piVar6;
          puVar1 = (uint *)*piVar7;
          if ((puVar1[1] <= puVar11[1]) && ((puVar11[1] != puVar1[1] || (*puVar1 < *puVar11)))) {
            *piVar6 = (int)puVar1;
            *piVar7 = (int)puVar11;
          }
          local_20 = (int *)((int)local_20 + 1);
        } while ((int)local_20 < *(int *)(param_1 + 0x820));
      }
      piVar6 = piVar6 + 1;
      piVar7 = (int *)((int)local_1c + 1);
      bVar2 = (int)local_1c < *(int *)(param_1 + 0x820) + -1;
      local_1c = piVar7;
    } while (bVar2);
  }
  *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) | 0x20;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar3 = FUN_004f6877(*(undefined4 *)(param_1 + 0x81c),0x1c,&local_34);
  if (((-1 < iVar3) && (local_34 != local_24)) && (local_34 != 0)) {
    *(uint *)(param_1 + 0xe08) = *(uint *)(param_1 + 0xe08) & 0xffffffdf;
  }
  *(undefined4 *)(param_1 + 8) = 1;
  if (*(int *)(param_1 + 0x18) != -1) {
LAB_00972684:
    uVar12 = 0;
    FUN_008c9297(0x32);
    FUN_00452299(uVar12);
    uVar12 = 0;
    FUN_008c9297(0x33);
    FUN_00452299(uVar12);
    uVar12 = 0;
    FUN_008c9297(0x34);
    FUN_00452299(uVar12);
    uVar12 = 0;
    FUN_008c9297(0x36);
    FUN_00452299(uVar12);
    uVar12 = 0;
    FUN_008c9297(0x37);
    FUN_00452299(uVar12);
    uVar12 = 0;
    FUN_008c9297(0x38);
    FUN_00452299(uVar12);
    uVar12 = 0;
    FUN_008c9297(0x39);
    FUN_00452299(uVar12);
    uVar12 = 0;
    FUN_008c9297(0x3a);
    FUN_00452299(uVar12);
    uVar12 = 0;
    FUN_008c9297(0x3b);
    FUN_00452299(uVar12);
    local_1c = (int *)FUN_009727eb();
    if (-1 < (int)local_1c) {
      local_1c = (int *)0x0;
    }
    goto LAB_00972752;
  }
  s = socket(2,2,0);
  *(SOCKET *)(param_1 + 0x18) = s;
  if (s == 0xffffffff) {
LAB_009725f6:
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffff927f | 0x9200;
    iVar3 = WSAGetLastError();
    *(int *)(param_1 + 0x14) = iVar3;
    local_1c = (int *)0x80150007;
  }
  else {
    local_18.sa_family = 2;
    local_18.sa_data[0] = '\0';
    local_18.sa_data[1] = '\0';
    local_18.sa_data[2] = '\0';
    local_18.sa_data[3] = '\0';
    local_18.sa_data[4] = '\0';
    local_18.sa_data[5] = '\0';
    local_30[0] = '\x01';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    iVar3 = setsockopt(s,0xffff,-5,local_30,4);
    if (iVar3 != 0) goto LAB_009725f6;
    iVar3 = bind(*(SOCKET *)(param_1 + 0x18),&local_18,0x10);
    if (iVar3 == 0) goto LAB_00972684;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffff927f | 0x9200;
    iVar3 = WSAGetLastError();
    *(int *)(param_1 + 0x14) = iVar3;
    local_1c = (int *)0x8015191c;
  }
  *(int **)(param_1 + 4) = local_1c;
LAB_00972678:
  FUN_00971978();
LAB_00972752:
  FUN_0045228a();
  return;
}

