// FUN_0093532b at 0093532b

void FUN_0093532b(uint *param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *_Src;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  uint local_8;
  
  piVar6 = param_2;
  puVar5 = param_1;
  local_c = (void *)param_1[0xd];
  local_8 = param_2[1];
  _Src = (byte *)*param_2;
  param_2 = (int *)param_1[7];
  if (local_c < (void *)param_1[0xc]) {
    local_14 = (int)param_1[0xc] + (-1 - (int)local_c);
  }
  else {
    local_14 = param_1[0xb] - (int)local_c;
  }
  uVar9 = *param_1;
  param_1 = (uint *)param_1[8];
  while (uVar9 < 10) {
    switch((&switchD_009353ad::switchdataD_00935a38)[uVar9]) {
    case (undefined *)0x9353d5:
      for (; param_2 < 3; param_2 = (int *)((int)param_2 + 8)) {
        if (local_8 == 0) goto LAB_0093595e;
        param_3 = 0;
        local_8 = local_8 - 1;
        param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
        _Src = _Src + 1;
      }
      uVar9 = ((uint)param_1 & 7) >> 1;
      puVar5[6] = (uint)param_1 & 1;
      if (uVar9 == 0) {
        uVar9 = (int)param_2 - 3U & 7;
        param_1 = (uint *)(((uint)param_1 >> 3) >> (sbyte)uVar9);
        param_2 = (int *)(((int)param_2 - 3U) - uVar9);
        *puVar5 = 1;
      }
      else if (uVar9 == 1) {
        FUN_009369c5(&local_28,&local_24,&local_20,&local_1c,piVar6);
        uVar9 = FUN_00935ed3(local_28,local_24,local_20,local_1c,piVar6);
        puVar5[1] = uVar9;
        if (uVar9 == 0) goto LAB_00935976;
        param_1 = (uint *)((uint)param_1 >> 3);
        param_2 = (int *)((int)param_2 - 3);
        *puVar5 = 6;
      }
      else {
        if (uVar9 == 2) {
          param_1 = (uint *)((uint)param_1 >> 3);
          uVar9 = 3;
          param_2 = (int *)((int)param_2 - 3);
          goto LAB_009354fd;
        }
        if (uVar9 == 3) {
          *puVar5 = 9;
          piVar6[6] = (int)"invalid block type";
          puVar5[8] = (uint)param_1 >> 3;
          param_2 = (int *)((int)param_2 - 3);
          param_3 = 0xfffffffd;
          goto LAB_00935381;
        }
      }
      break;
    case (undefined *)0x93549c:
      for (; param_2 < 0x20; param_2 = (int *)((int)param_2 + 8)) {
        if (local_8 == 0) goto LAB_0093595e;
        param_3 = 0;
        local_8 = local_8 - 1;
        param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
        _Src = _Src + 1;
      }
      if (~(uint)param_1 >> 0x10 != ((uint)param_1 & 0xffff)) {
        *puVar5 = 9;
        piVar6[6] = (int)"invalid stored block lengths";
        goto switchD_009353ad_caseD_93598a;
      }
      puVar5[1] = (uint)param_1 & 0xffff;
      param_2 = (int *)0x0;
      param_1 = (uint *)0x0;
      if (puVar5[1] == 0) goto LAB_009354f3;
      uVar9 = 2;
LAB_009354fd:
      *puVar5 = uVar9;
      break;
    case (undefined *)0x935504:
      if (local_8 == 0) {
LAB_0093595e:
        puVar5[8] = (uint)param_1;
        puVar5[7] = (uint)param_2;
        piVar6[1] = 0;
        goto LAB_0093538a;
      }
      if (local_14 == 0) {
        local_14 = 0;
        if (local_c == (void *)puVar5[0xb]) {
          pvVar3 = (void *)puVar5[0xc];
          pvVar4 = (void *)puVar5[10];
          if (pvVar4 != pvVar3) {
            if (pvVar4 < pvVar3) {
              local_14 = (int)pvVar3 + (-1 - (int)pvVar4);
            }
            else {
              local_14 = (int)puVar5[0xb] - (int)pvVar4;
            }
            local_c = pvVar4;
            if (local_14 != 0) goto LAB_0093559d;
          }
        }
        puVar5[0xd] = (uint)local_c;
        param_3 = FUN_009369f4(puVar5,piVar6,param_3);
        pvVar3 = (void *)puVar5[0xc];
        local_c = (void *)puVar5[0xd];
        if (local_c < pvVar3) {
          local_14 = (int)pvVar3 + (-1 - (int)local_c);
        }
        else {
          local_14 = puVar5[0xb] - (int)local_c;
        }
        if (local_c == (void *)puVar5[0xb]) {
          pvVar4 = (void *)puVar5[10];
          if (pvVar4 != pvVar3) {
            local_c = pvVar4;
            if (pvVar4 < pvVar3) {
              local_14 = (int)pvVar3 + (-1 - (int)pvVar4);
            }
            else {
              local_14 = (int)puVar5[0xb] - (int)pvVar4;
            }
          }
        }
        if (local_14 == 0) goto LAB_00935378;
      }
LAB_0093559d:
      local_10 = puVar5[1];
      param_3 = 0;
      if (local_8 < local_10) {
        local_10 = local_8;
      }
      if (local_14 < local_10) {
        local_10 = local_14;
      }
      memcpy(local_c,_Src,local_10);
      local_8 = local_8 - local_10;
      local_c = (void *)((int)local_c + local_10);
      local_14 = local_14 - local_10;
      _Src = _Src + local_10;
      puVar1 = puVar5 + 1;
      *puVar1 = *puVar1 - local_10;
      if (*puVar1 == 0) {
LAB_009354f3:
        uVar9 = -(uint)(puVar5[6] != 0) & 7;
        goto LAB_009354fd;
      }
      break;
    case (undefined *)0x9355e7:
      for (; param_2 < 0xe; param_2 = (int *)((int)param_2 + 8)) {
        if (local_8 == 0) goto LAB_0093595e;
        param_3 = 0;
        local_8 = local_8 - 1;
        param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
        _Src = _Src + 1;
      }
      puVar5[1] = (uint)param_1 & 0x3fff;
      if ((0x1d < ((uint)param_1 & 0x1f)) ||
         (uVar9 = ((uint)param_1 & 0x3fff) >> 5 & 0x1f, 0x1d < uVar9)) {
        *puVar5 = 9;
        piVar6[6] = (int)"too many length or distance symbols";
        goto switchD_009353ad_caseD_93598a;
      }
      uVar9 = uVar9 + 0x102 + ((uint)param_1 & 0x1f);
      if (uVar9 < 0x40000000) {
        uVar9 = (*(code *)piVar6[8])(piVar6[10],uVar9,4);
      }
      else {
        uVar9 = 0;
      }
      puVar5[3] = uVar9;
      if (uVar9 != 0) {
        param_1 = (uint *)((uint)param_1 >> 0xe);
        param_2 = (int *)((int)param_2 - 0xe);
        puVar5[2] = 0;
        *puVar5 = 4;
        goto switchD_009353ad_caseD_9356be;
      }
LAB_00935976:
      param_3 = 0xfffffffc;
      goto LAB_00935378;
    case (undefined *)0x9356be:
switchD_009353ad_caseD_9356be:
      while (puVar5[2] < (puVar5[1] >> 10) + 4) {
        for (; param_2 < 3; param_2 = (int *)((int)param_2 + 8)) {
          if (local_8 == 0) goto LAB_0093595e;
          param_3 = 0;
          local_8 = local_8 - 1;
          param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
          _Src = _Src + 1;
        }
        *(uint *)(puVar5[3] + *(int *)(&DAT_00457da0 + puVar5[2] * 4) * 4) = (uint)param_1 & 7;
        puVar5[2] = puVar5[2] + 1;
        param_2 = (int *)((int)param_2 - 3);
        param_1 = (uint *)((uint)param_1 >> 3);
      }
      while (puVar5[2] < 0x13) {
        *(undefined4 *)(puVar5[3] + *(int *)(&DAT_00457da0 + puVar5[2] * 4) * 4) = 0;
        puVar5[2] = puVar5[2] + 1;
      }
      puVar5[4] = 7;
      local_10 = FUN_00936833(puVar5[3],puVar5 + 4,puVar5 + 5,puVar5[9],piVar6);
      if (local_10 == 0) {
        puVar5[2] = 0;
        *puVar5 = 5;
        goto switchD_009353ad_caseD_935839;
      }
      goto LAB_009359ac;
    case (undefined *)0x935839:
switchD_009353ad_caseD_935839:
      while (puVar5[2] < (puVar5[1] & 0x1f) + 0x102 + (puVar5[1] >> 5 & 0x1f)) {
        for (; param_2 < puVar5[4]; param_2 = (int *)((int)param_2 + 8)) {
          if (local_8 == 0) goto LAB_0093595e;
          param_3 = 0;
          local_8 = local_8 - 1;
          param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
          _Src = _Src + 1;
        }
        iVar7 = puVar5[5] + (*(uint *)(&DAT_00459280 + puVar5[4] * 4) & (uint)param_1) * 8;
        bVar2 = *(byte *)(iVar7 + 1);
        local_10 = (uint)bVar2;
        local_18 = *(uint *)(iVar7 + 4);
        if (local_18 < 0x10) {
          param_1 = (uint *)((uint)param_1 >> (bVar2 & 0x1f));
          param_2 = (int *)((int)param_2 - local_10);
          *(uint *)(puVar5[3] + puVar5[2] * 4) = local_18;
          puVar5[2] = puVar5[2] + 1;
        }
        else {
          if (local_18 == 0x12) {
            iVar7 = 7;
          }
          else {
            iVar7 = local_18 - 0xe;
          }
          local_14 = (uint)(local_18 == 0x12) * 8 + 3;
          for (; param_2 < iVar7 + local_10; param_2 = (int *)((int)param_2 + 8)) {
            if (local_8 == 0) goto LAB_0093595e;
            param_3 = 0;
            local_8 = local_8 - 1;
            param_1 = (uint *)((uint)param_1 | (uint)*_Src << ((byte)param_2 & 0x1f));
            _Src = _Src + 1;
          }
          uVar9 = (uint)param_1 >> (bVar2 & 0x1f);
          local_14 = local_14 + (*(uint *)(&DAT_00459280 + iVar7 * 4) & uVar9);
          param_1 = (uint *)(uVar9 >> ((byte)iVar7 & 0x1f));
          param_2 = (int *)((int)param_2 - (iVar7 + local_10));
          uVar9 = puVar5[2];
          if ((puVar5[1] >> 5 & 0x1f) + 0x102 + (puVar5[1] & 0x1f) < local_14 + uVar9) {
LAB_009359c5:
            (*(code *)piVar6[9])(piVar6[10],puVar5[3]);
            *puVar5 = 9;
            piVar6[6] = (int)"invalid bit length repeat";
            goto switchD_009353ad_caseD_93598a;
          }
          if (local_18 == 0x10) {
            if (uVar9 == 0) goto LAB_009359c5;
            uVar8 = *(undefined4 *)((puVar5[3] - 4) + uVar9 * 4);
          }
          else {
            uVar8 = 0;
          }
          do {
            *(undefined4 *)(puVar5[3] + uVar9 * 4) = uVar8;
            uVar9 = uVar9 + 1;
            local_14 = local_14 - 1;
          } while (local_14 != 0);
          puVar5[2] = uVar9;
          local_14 = 0;
        }
      }
      puVar5[5] = 0;
      local_18 = 9;
      local_14 = 6;
      local_10 = FUN_009368ae((puVar5[1] & 0x1f) + 0x101,(puVar5[1] >> 5 & 0x1f) + 1,puVar5[3],
                              &local_18,&local_14,&local_30,&local_2c,puVar5[9],piVar6);
      if (local_10 == 0) {
        uVar9 = FUN_00935ed3(local_18,local_14,local_30,local_2c,piVar6);
        if (uVar9 == 0) goto LAB_00935976;
        puVar5[1] = uVar9;
        (*(code *)piVar6[9])(piVar6[10],puVar5[3]);
        *puVar5 = 6;
        goto switchD_009353ad_caseD_9358d2;
      }
LAB_009359ac:
      param_3 = local_10;
      if (local_10 == 0xfffffffd) {
        (*(code *)piVar6[9])(piVar6[10],puVar5[3]);
        *puVar5 = 9;
        param_3 = local_10;
      }
      goto LAB_00935378;
    case (undefined *)0x9358d2:
switchD_009353ad_caseD_9358d2:
      puVar5[8] = (uint)param_1;
      puVar5[7] = (uint)param_2;
      piVar6[1] = local_8;
      piVar6[2] = (int)(_Src + (piVar6[2] - *piVar6));
      *piVar6 = (int)_Src;
      puVar5[0xd] = (uint)local_c;
      param_3 = FUN_00935f08(puVar5,piVar6,param_3);
      if (param_3 != 1) goto LAB_00935399;
      param_3 = 0;
      FUN_0093644d(puVar5[1],piVar6);
      local_8 = piVar6[1];
      local_c = (void *)puVar5[0xd];
      _Src = (byte *)*piVar6;
      param_1 = (uint *)puVar5[8];
      param_2 = (int *)puVar5[7];
      if (local_c < (void *)puVar5[0xc]) {
        local_14 = (int)puVar5[0xc] + (-1 - (int)local_c);
      }
      else {
        local_14 = puVar5[0xb] - (int)local_c;
      }
      if (puVar5[6] != 0) {
        *puVar5 = 7;
        goto switchD_009353ad_caseD_9359e9;
      }
      *puVar5 = 0;
      break;
    case (undefined *)0x93598a:
switchD_009353ad_caseD_93598a:
      param_3 = 0xfffffffd;
      goto LAB_00935378;
    case (undefined *)0x9359e9:
switchD_009353ad_caseD_9359e9:
      puVar5[0xd] = (uint)local_c;
      param_3 = FUN_009369f4(puVar5,piVar6,param_3);
      local_c = (void *)puVar5[0xd];
      if ((void *)puVar5[0xc] == local_c) {
        *puVar5 = 8;
        goto switchD_009353ad_caseD_935a31;
      }
      puVar5[8] = (uint)param_1;
      puVar5[7] = (uint)param_2;
      piVar6[1] = local_8;
      iVar7 = *piVar6;
      *piVar6 = (int)_Src;
      piVar6[2] = (int)(_Src + (piVar6[2] - iVar7));
      puVar5[0xd] = (uint)local_c;
      goto LAB_00935399;
    case (undefined *)0x935a31:
switchD_009353ad_caseD_935a31:
      param_3 = 1;
      goto LAB_00935378;
    }
    uVar9 = *puVar5;
  }
  param_3 = 0xfffffffe;
LAB_00935378:
  puVar5[8] = (uint)param_1;
LAB_00935381:
  puVar5[7] = (uint)param_2;
  piVar6[1] = local_8;
LAB_0093538a:
  iVar7 = *piVar6;
  *piVar6 = (int)_Src;
  piVar6[2] = (int)(_Src + (piVar6[2] - iVar7));
  puVar5[0xd] = (uint)local_c;
LAB_00935399:
  FUN_009369f4(puVar5,piVar6,param_3);
  return;
}

