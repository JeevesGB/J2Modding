// FUN_008d33ad at 008d33ad

uint __fastcall FUN_008d33ad(uint *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  DWORD DVar10;
  undefined4 uVar11;
  uint local_14;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  bVar5 = false;
  bVar6 = false;
  bVar4 = false;
  local_14 = 0;
  uVar7 = FUN_004d3bca();
  uVar8 = *param_1;
  uVar7 = ~uVar7 & 1;
  if (uVar7 != (uVar8 >> 4 & 1)) {
    uVar8 = (uVar7 << 4 ^ uVar8) & 0x10 ^ uVar8;
    *param_1 = uVar8;
    FUN_005091af(0x2000003,~(uVar8 >> 4) & 1);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  if (uVar7 != 0) {
    uVar8 = *param_1;
    uVar7 = uVar8 >> 3 & 1;
    if (((uVar7 != 0) || ((uVar8 & 2) != 0)) && (param_1[3] == 0)) {
      if ((uVar7 != 0) && ((uVar8 & 0x20) != 0)) {
        bVar6 = true;
        *param_1 = uVar8 | 0x100;
      }
      param_1[3] = (byte)((byte)*param_1 >> 1) & 4 | 0x80151000;
    }
  }
  uVar8 = *param_1;
  do {
    if (param_1[3] != 0) {
      if ((*param_1 & 10) != 0) {
        *param_1 = *param_1 & 0xfffffbfd;
        FUN_008d2037();
        *param_1 = *param_1 & 0xffffcff7 | 4;
        FUN_008d2b73();
        FUN_008d2048();
        puVar1 = param_1 + 5;
        *puVar1 = *puVar1 + 1;
        if (*puVar1 == 0) {
          param_1[5] = 1;
        }
        if (!bVar4) {
          FUN_00971d3d();
        }
      }
      if ((*param_1 & 4) == 0) {
        local_8 = param_1[3];
        param_1[3] = 0;
        if (((int)local_8 < 0) && (bVar4)) {
          param_1[6] = local_8;
        }
        else {
          param_1[6] = 0x80150002;
        }
      }
      else {
        iVar9 = FUN_008d2bd1();
        if (iVar9 == 0) {
          local_8 = param_1[3];
          *param_1 = *param_1 & 0xfffffffb;
          param_1[3] = 0;
          if (((int)local_8 < 0) && (bVar4)) {
            param_1[6] = local_8;
          }
          else {
            param_1[6] = 0x80150002;
          }
          if ((*param_1 & 0x100) != 0) {
            bVar6 = true;
          }
        }
      }
    }
    if (bVar4) goto LAB_008d37ad;
    if ((((uVar8 & 1) != 0) && (uVar7 = *param_1, (uVar7 & 4) == 0)) && (local_8 == 0)) {
      piVar2 = (int *)param_1[1];
      uVar3 = piVar2[0x68];
      if (((*piVar2 == 0 && piVar2[1] == 0) && (piVar2[0x1a] == 0 && piVar2[0x1b] == 0)) &&
         ((piVar2[0x34] == 0 && piVar2[0x35] == 0 && (piVar2[0x4e] == 0 && piVar2[0x4f] == 0)))) {
        uVar7 = uVar7 & 0xffffffdf;
      }
      else {
        uVar7 = uVar7 | 0x20;
      }
      *param_1 = uVar7;
      if ((uVar3 & 1) == 0) {
        *param_1 = *param_1 & 0xffffffbf;
      }
      else {
        *param_1 = *param_1 | 0x40;
      }
      if ((uVar3 & 2) == 0) {
        *param_1 = *param_1 & 0xffffff7f;
      }
      else {
        *param_1 = *param_1 | 0x80;
      }
      *param_1 = *param_1 & 0xfffffefe;
      if (((*param_1 & 0x20) == 0) || ((*param_1 & 0xc0) != 0)) {
        param_1[0xab] = 0;
      }
      else {
        DVar10 = GetTickCount();
        param_1[0xab] = DVar10;
      }
      if (param_1[0x17] == 1) {
        local_c = 0x80151007;
      }
      else if (param_1[0x17] == 2) {
        local_c = 0x80151002;
      }
      else {
        FUN_00504f17();
        local_c = FUN_00973c49(piVar2,uVar3 & 3);
        if (-1 < (int)local_c) {
          *param_1 = *param_1 | 2;
          param_1[6] = (-(uint)((*param_1 & 8) != 0) & 0x800013f3) + 0x80150002;
          goto LAB_008d35d1;
        }
      }
      if (param_1[6] == local_c) {
        param_1[6] = 0x80150007;
      }
      local_8 = local_c;
    }
LAB_008d35d1:
    if (((*param_1 & 0x1000) == 0) && ((*param_1 & 10) != 0)) {
      if (-1 < (int)local_8) {
        local_8 = FUN_00973c76();
        goto LAB_008d3636;
      }
LAB_008d3716:
      if ((*param_1 & 0x800) != 0) {
        FUN_008d2037();
        *param_1 = *param_1 & 0xffffcfff;
      }
LAB_008d372b:
      if (local_8 == 0) goto LAB_008d37ad;
    }
    else {
LAB_008d3636:
      if ((((int)local_8 < 0) || (uVar7 = *param_1, (char)uVar7 < '\0')) || ((uVar7 & 10) == 0))
      goto LAB_008d3716;
      if (local_8 != 0x1510f0) {
        if ((uVar7 & 0x2000) == 0) {
          if ((uVar7 & 0x800) != 0) goto LAB_008d36d2;
        }
        else {
          *param_1 = uVar7 & 0xffffdfff;
          if ((int)param_1[0xa7] < 0) {
            FUN_008d2037();
            *param_1 = *param_1 & 0xffffefff;
            local_8 = param_1[0xa7];
          }
          else {
LAB_008d36d2:
            uVar7 = FUN_008d1fb1();
            if ((int)uVar7 < 0) {
              FUN_008d2037();
              *param_1 = *param_1 & 0xffffeffe;
              param_1[6] = 0;
              local_8 = uVar7;
            }
            else if (((*param_1 & 0x1000) != 0) && (local_8 = uVar7, uVar7 == 0x1510f0)) {
              *param_1 = *param_1 & 0xffffefff;
            }
          }
        }
        goto LAB_008d372b;
      }
      if ((uVar7 & 0x800) != 0) {
        if ((param_1[6] != 0x1510f0) && (uVar7 = FUN_008d1f90(), (int)uVar7 < 0)) {
          FUN_008d2037();
          *param_1 = *param_1 & 0xffffeffe;
          param_1[6] = 0;
          local_8 = uVar7;
        }
        goto LAB_008d36d2;
      }
      if ((uVar7 & 0x20) != 0) {
        *param_1 = *param_1 | 0x3000;
        local_8 = 0;
LAB_008d37ad:
        uVar8 = (uint)(param_1[1] != 0);
        if ((*param_1 >> 9 & 1) != uVar8) {
          FUN_008d234d(uVar8);
          *param_1 = *param_1 ^ (uVar8 << 9 ^ *param_1) & 0x200;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
        if ((*param_1 & 0x2000) != 0) {
          FUN_008d1f47();
        }
        if (bVar5) {
          FUN_005493af(0x8000000e,0x2000001,local_8);
          FUN_005091af(0x2000001,local_8);
          if (local_14 != 0) {
            if ((int)local_8 < 0) {
              uVar11 = 0x65b;
            }
            else {
              uVar11 = 0;
            }
            FUN_00538718(local_14,uVar11,local_8,0);
          }
          if (bVar6) {
            FUN_00508629(0xb,0xff,1,0,0,0);
            *param_1 = *param_1 & 0xfffffeff;
          }
        }
        return local_c;
      }
    }
    if (local_8 == param_1[6]) goto LAB_008d37ad;
    param_1[6] = local_8;
    if ((local_8 == 0x1510f0) || (local_8 == 0x1513f6)) {
      uVar8 = *param_1;
      *param_1 = uVar8 & 0xfffffffd | 8;
      local_c = local_8;
      if ((uVar8 & 0x40) != 0) {
        local_14 = param_1[2];
        param_1[2] = 0;
        param_1[1] = 0;
        bVar5 = true;
      }
      goto LAB_008d37ad;
    }
    uVar7 = *param_1;
    bVar5 = true;
    if ((uVar7 & 1) == 0) {
      local_14 = param_1[2];
      param_1[2] = 0;
      param_1[1] = 0;
    }
    if (-1 < (int)local_8) goto LAB_008d37ad;
    if (((uVar7 & 8) != 0) && ((uVar7 & 0x20) != 0)) {
      bVar6 = true;
      *param_1 = uVar7 | 0x100;
    }
    param_1[3] = local_8;
    bVar4 = true;
  } while( true );
}

