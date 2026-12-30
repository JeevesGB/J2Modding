// FUN_0069f100 at 0069f100

void __thiscall FUN_0069f100(void *this,int param_1)

{
  byte bVar1;
  uint *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int *in_EAX;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint local_1c;
  uint local_14;
  undefined1 *local_10;
  byte *local_c;
  undefined1 *local_8;
  
  local_1c = *(uint *)((int)this + 0x20);
  puVar2 = *(uint **)((int)this + 4);
  uVar8 = *(uint *)((int)this + 0x1c);
  local_14 = in_EAX[1];
  pbVar9 = (byte *)*in_EAX;
  puVar7 = *(undefined1 **)((int)this + 0x34);
  if (puVar7 < *(undefined1 **)((int)this + 0x30)) {
    local_10 = *(undefined1 **)((int)this + 0x30) + (-1 - (int)puVar7);
  }
  else {
    local_10 = (undefined1 *)(*(int *)((int)this + 0x2c) - (int)puVar7);
  }
  uVar5 = *puVar2;
  while (uVar5 < 10) {
    switch(uVar5) {
    case 0:
      if ((local_10 < (undefined1 *)0x102) || (local_14 < 10)) {
LAB_0069f1f7:
        puVar2[3] = (uint)(byte)puVar2[4];
        puVar2[2] = puVar2[5];
        *puVar2 = 1;
        goto switchD_0069f150_caseD_1;
      }
      *(uint *)((int)this + 0x20) = local_1c;
      *(uint *)((int)this + 0x1c) = uVar8;
      in_EAX[1] = local_14;
      in_EAX[2] = (int)(pbVar9 + (in_EAX[2] - *in_EAX));
      *in_EAX = (int)pbVar9;
      *(undefined1 **)((int)this + 0x34) = puVar7;
      param_1 = FUN_0069ff80((uint)(byte)puVar2[4],(uint)*(byte *)((int)puVar2 + 0x11),puVar2[5],
                             puVar2[6],(int)this,in_EAX);
      local_14 = in_EAX[1];
      local_1c = *(uint *)((int)this + 0x20);
      pbVar9 = (byte *)*in_EAX;
      uVar8 = *(uint *)((int)this + 0x1c);
      puVar7 = *(undefined1 **)((int)this + 0x34);
      if (puVar7 < *(undefined1 **)((int)this + 0x30)) {
        local_10 = *(undefined1 **)((int)this + 0x30) + (-1 - (int)puVar7);
      }
      else {
        local_10 = (undefined1 *)(*(int *)((int)this + 0x2c) - (int)puVar7);
      }
      if (param_1 == 0) goto LAB_0069f1f7;
      *puVar2 = (uint)(param_1 != 1) * 2 + 7;
      goto LAB_0069f653;
    case 1:
switchD_0069f150_caseD_1:
      for (; uVar8 < puVar2[3]; uVar8 = uVar8 + 8) {
        if (local_14 == 0) {
LAB_0069f690:
          *(uint *)((int)this + 0x20) = local_1c;
          *(uint *)((int)this + 0x1c) = uVar8;
          in_EAX[1] = 0;
          in_EAX[2] = (int)(pbVar9 + (in_EAX[2] - *in_EAX));
          *in_EAX = (int)pbVar9;
          *(undefined1 **)((int)this + 0x34) = puVar7;
          FUN_0069f7b0(param_1);
          return;
        }
        bVar1 = *pbVar9;
        local_14 = local_14 - 1;
        pbVar9 = pbVar9 + 1;
        param_1 = 0;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar8 & 0x1f);
      }
      local_c = (byte *)(puVar2[2] + (*(uint *)(&DAT_00768390 + puVar2[3] * 4) & local_1c) * 8);
      local_1c = local_1c >> (local_c[1] & 0x1f);
      uVar8 = uVar8 - local_c[1];
      bVar1 = *local_c;
      uVar5 = (uint)bVar1;
      if (uVar5 == 0) {
        puVar2[2] = *(uint *)(local_c + 4);
        *puVar2 = 6;
        goto LAB_0069f653;
      }
      if ((bVar1 & 0x10) != 0) {
        puVar2[2] = uVar5 & 0xf;
        puVar2[1] = *(uint *)(local_c + 4);
        *puVar2 = 2;
        goto LAB_0069f653;
      }
      if ((bVar1 & 0x40) == 0) goto LAB_0069f2c6;
      if ((bVar1 & 0x20) != 0) {
        *puVar2 = 7;
        goto LAB_0069f653;
      }
      *puVar2 = 9;
      in_EAX[6] = (int)"invalid literal/length code";
      iVar10 = -3;
      goto LAB_0069f664;
    case 2:
      uVar5 = puVar2[2];
      for (; uVar8 < uVar5; uVar8 = uVar8 + 8) {
        if (local_14 == 0) goto LAB_0069f690;
        bVar1 = *pbVar9;
        local_14 = local_14 - 1;
        pbVar9 = pbVar9 + 1;
        param_1 = 0;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar8 & 0x1f);
      }
      puVar2[1] = puVar2[1] + (*(uint *)(&DAT_00768390 + uVar5 * 4) & local_1c);
      local_1c = local_1c >> ((byte)uVar5 & 0x1f);
      uVar8 = uVar8 - uVar5;
      puVar2[3] = (uint)*(byte *)((int)puVar2 + 0x11);
      puVar2[2] = puVar2[6];
      *puVar2 = 3;
      break;
    case 3:
      break;
    case 4:
      uVar5 = puVar2[2];
      for (; uVar8 < uVar5; uVar8 = uVar8 + 8) {
        if (local_14 == 0) goto LAB_0069f690;
        bVar1 = *pbVar9;
        local_14 = local_14 - 1;
        pbVar9 = pbVar9 + 1;
        param_1 = 0;
        local_1c = local_1c | (uint)bVar1 << ((byte)uVar8 & 0x1f);
      }
      puVar2[3] = puVar2[3] + (*(uint *)(&DAT_00768390 + uVar5 * 4) & local_1c);
      local_1c = local_1c >> ((byte)uVar5 & 0x1f);
      uVar8 = uVar8 - uVar5;
      *puVar2 = 5;
    case 5:
      if ((uint)((int)puVar7 - *(int *)((int)this + 0x28)) < puVar2[3]) {
        iVar10 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) - puVar2[3];
      }
      else {
        iVar10 = -puVar2[3];
      }
      local_8 = puVar7 + iVar10;
      uVar5 = puVar2[1];
      while (uVar5 != 0) {
        puVar6 = puVar7;
        if (local_10 == (undefined1 *)0x0) {
          if (puVar7 == *(undefined1 **)((int)this + 0x2c)) {
            local_10 = *(undefined1 **)((int)this + 0x30);
            puVar6 = *(undefined1 **)((int)this + 0x28);
            if (local_10 != puVar6) {
              if (puVar6 < local_10) {
                local_10 = local_10 + (-1 - (int)puVar6);
              }
              else {
                local_10 = (undefined1 *)(*(int *)((int)this + 0x2c) - (int)puVar6);
              }
              puVar7 = puVar6;
              if (local_10 != (undefined1 *)0x0) goto LAB_0069f55b;
            }
          }
          *(undefined1 **)((int)this + 0x34) = puVar7;
          param_1 = FUN_0069f7b0(param_1);
          puVar6 = *(undefined1 **)((int)this + 0x34);
          if (puVar6 < *(undefined1 **)((int)this + 0x30)) {
            local_10 = *(undefined1 **)((int)this + 0x30) + (-1 - (int)puVar6);
          }
          else {
            local_10 = (undefined1 *)(*(int *)((int)this + 0x2c) - (int)puVar6);
          }
          if (puVar6 == *(undefined1 **)((int)this + 0x2c)) {
            puVar7 = *(undefined1 **)((int)this + 0x28);
            puVar3 = *(undefined1 **)((int)this + 0x30);
            if (puVar3 != puVar7) {
              puVar6 = puVar7;
              if (puVar7 < puVar3) {
                local_10 = puVar3 + (-1 - (int)puVar7);
              }
              else {
                local_10 = (undefined1 *)(*(int *)((int)this + 0x2c) - (int)puVar7);
              }
            }
          }
          if (local_10 == (undefined1 *)0x0) goto LAB_0069f6d2;
        }
LAB_0069f55b:
        *puVar6 = *local_8;
        local_8 = local_8 + 1;
        local_10 = local_10 + -1;
        puVar7 = puVar6 + 1;
        param_1 = 0;
        if (local_8 == *(undefined1 **)((int)this + 0x2c)) {
          local_8 = *(undefined1 **)((int)this + 0x28);
        }
        puVar2[1] = puVar2[1] - 1;
        uVar5 = puVar2[1];
      }
LAB_0069f64d:
      *puVar2 = 0;
      goto LAB_0069f653;
    case 6:
      puVar6 = puVar7;
      if (local_10 == (undefined1 *)0x0) {
        if (puVar7 == *(undefined1 **)((int)this + 0x2c)) {
          local_10 = *(undefined1 **)((int)this + 0x30);
          puVar6 = *(undefined1 **)((int)this + 0x28);
          if (local_10 != puVar6) {
            if (puVar6 < local_10) {
              local_10 = local_10 + (-1 - (int)puVar6);
            }
            else {
              local_10 = (undefined1 *)(*(int *)((int)this + 0x2c) - (int)puVar6);
            }
            puVar7 = puVar6;
            if (local_10 != (undefined1 *)0x0) goto LAB_0069f62e;
          }
        }
        *(undefined1 **)((int)this + 0x34) = puVar7;
        param_1 = FUN_0069f7b0(param_1);
        puVar6 = *(undefined1 **)((int)this + 0x34);
        if (puVar6 < *(undefined1 **)((int)this + 0x30)) {
          local_10 = *(undefined1 **)((int)this + 0x30) + (-1 - (int)puVar6);
        }
        else {
          local_10 = (undefined1 *)(*(int *)((int)this + 0x2c) - (int)puVar6);
        }
        if (puVar6 == *(undefined1 **)((int)this + 0x2c)) {
          puVar7 = *(undefined1 **)((int)this + 0x28);
          puVar3 = *(undefined1 **)((int)this + 0x30);
          if (puVar3 != puVar7) {
            puVar6 = puVar7;
            if (puVar7 < puVar3) {
              local_10 = puVar3 + (-1 - (int)puVar7);
            }
            else {
              local_10 = (undefined1 *)(*(int *)((int)this + 0x2c) - (int)puVar7);
            }
          }
        }
        if (local_10 == (undefined1 *)0x0) {
LAB_0069f6d2:
          *(uint *)((int)this + 0x20) = local_1c;
          *(uint *)((int)this + 0x1c) = uVar8;
          in_EAX[1] = local_14;
          iVar10 = *in_EAX;
          *in_EAX = (int)pbVar9;
          in_EAX[2] = (int)(pbVar9 + (in_EAX[2] - iVar10));
          *(undefined1 **)((int)this + 0x34) = puVar6;
          FUN_0069f7b0(param_1);
          return;
        }
      }
LAB_0069f62e:
      *puVar6 = (char)puVar2[2];
      puVar7 = puVar6 + 1;
      local_10 = local_10 + -1;
      param_1 = 0;
      goto LAB_0069f64d;
    case 7:
      if (7 < uVar8) {
        local_14 = local_14 + 1;
        uVar8 = uVar8 - 8;
        pbVar9 = pbVar9 + -1;
      }
      *(undefined1 **)((int)this + 0x34) = puVar7;
      iVar10 = FUN_0069f7b0(param_1);
      puVar7 = *(undefined1 **)((int)this + 0x34);
      if (*(undefined1 **)((int)this + 0x30) == puVar7) {
        *puVar2 = 8;
        goto switchD_0069f150_caseD_8;
      }
      *(uint *)((int)this + 0x20) = local_1c;
      *(uint *)((int)this + 0x1c) = uVar8;
      in_EAX[1] = local_14;
      goto LAB_0069f675;
    case 8:
switchD_0069f150_caseD_8:
      iVar10 = 1;
      goto LAB_0069f664;
    case 9:
      *(uint *)((int)this + 0x20) = local_1c;
      *(uint *)((int)this + 0x1c) = uVar8;
      in_EAX[1] = local_14;
      in_EAX[2] = (int)(pbVar9 + (in_EAX[2] - *in_EAX));
      *in_EAX = (int)pbVar9;
      *(undefined1 **)((int)this + 0x34) = puVar7;
      FUN_0069f7b0(-3);
      return;
    }
    for (; uVar8 < puVar2[3]; uVar8 = uVar8 + 8) {
      if (local_14 == 0) goto LAB_0069f690;
      bVar1 = *pbVar9;
      local_14 = local_14 - 1;
      pbVar9 = pbVar9 + 1;
      param_1 = 0;
      local_1c = local_1c | (uint)bVar1 << ((byte)uVar8 & 0x1f);
    }
    local_c = (byte *)(puVar2[2] + (*(uint *)(&DAT_00768390 + puVar2[3] * 4) & local_1c) * 8);
    local_1c = local_1c >> (local_c[1] & 0x1f);
    bVar1 = *local_c;
    uVar5 = (uint)bVar1;
    uVar8 = uVar8 - local_c[1];
    if ((bVar1 & 0x10) == 0) {
      if ((bVar1 & 0x40) != 0) {
        *puVar2 = 9;
        in_EAX[6] = (int)"invalid distance code";
        iVar10 = -3;
        goto LAB_0069f664;
      }
LAB_0069f2c6:
      puVar2[3] = uVar5;
      puVar2[2] = (uint)(local_c + *(int *)(local_c + 4) * 8);
    }
    else {
      puVar2[2] = uVar5 & 0xf;
      puVar2[3] = *(uint *)(local_c + 4);
      *puVar2 = 4;
    }
LAB_0069f653:
    uVar5 = *puVar2;
  }
  iVar10 = -2;
LAB_0069f664:
  *(uint *)((int)this + 0x20) = local_1c;
  *(uint *)((int)this + 0x1c) = uVar8;
  in_EAX[1] = local_14;
LAB_0069f675:
  iVar4 = *in_EAX;
  *in_EAX = (int)pbVar9;
  in_EAX[2] = (int)(pbVar9 + (in_EAX[2] - iVar4));
  *(undefined1 **)((int)this + 0x34) = puVar7;
  FUN_0069f7b0(iVar10);
  return;
}

