// FUN_0069cd80 at 0069cd80

void __thiscall FUN_0069cd80(void *this,int param_1)

{
  int *piVar1;
  byte bVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *in_EAX;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  byte *_Src;
  uint local_28;
  void *local_24;
  uint local_20;
  size_t sStack_1c;
  uint local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  pvVar3 = *(void **)((int)this + 0x34);
  uVar13 = *(uint *)((int)this + 0x1c);
  local_20 = in_EAX[1];
  _Src = (byte *)*in_EAX;
  if (pvVar3 < *(void **)((int)this + 0x30)) {
    local_18 = (int)*(void **)((int)this + 0x30) + (-1 - (int)pvVar3);
  }
  else {
    local_18 = *(int *)((int)this + 0x2c) - (int)pvVar3;
  }
  uVar12 = *(uint *)this;
  uVar7 = *(uint *)((int)this + 0x20);
  uVar6 = *(uint *)((int)this + 0x20);
  do {
    local_28 = uVar6;
    local_24 = pvVar3;
    if (9 < uVar12) {
      param_1 = -2;
LAB_0069cdd1:
      *(uint *)((int)this + 0x20) = local_28;
      *(uint *)((int)this + 0x1c) = uVar13;
      in_EAX[1] = local_20;
LAB_0069cde2:
      iVar10 = *in_EAX;
      *in_EAX = (int)_Src;
      in_EAX[2] = (int)(_Src + (in_EAX[2] - iVar10));
      *(void **)((int)this + 0x34) = local_24;
      FUN_0069f7b0(param_1);
      return;
    }
    switch((&switchD_0069ce05::switchdataD_0069d73c)[uVar12]) {
    case (undefined *)0x69ce0c:
      for (; uVar6 = uVar7, uVar13 < 3; uVar13 = uVar13 + 8) {
        if (local_20 == 0) goto LAB_0069d4b1;
        bVar2 = *_Src;
        local_20 = local_20 - 1;
        _Src = _Src + 1;
        param_1 = 0;
        local_28 = uVar6 | (uint)bVar2 << ((byte)uVar13 & 0x1f);
        uVar7 = local_28;
      }
      *(uint *)((int)this + 0x18) = uVar6 & 1;
      switch((uVar6 & 7) >> 1) {
      case 0:
        uVar12 = uVar13 - 3 & 7;
        uVar6 = (uVar6 >> 3) >> (sbyte)uVar12;
        uVar13 = (uVar13 - 3) - uVar12;
        *(undefined4 *)this = 1;
        local_28 = uVar6;
        break;
      case 1:
        iVar10 = FUN_0069f0c0(9,5,&DAT_00767290);
        *(int *)((int)this + 4) = iVar10;
        if (iVar10 == 0) goto LAB_0069d4cc;
        uVar6 = local_28 >> 3;
        uVar13 = uVar13 - 3;
        *(undefined4 *)this = 6;
        local_28 = uVar6;
        break;
      case 2:
        uVar6 = uVar6 >> 3;
        uVar13 = uVar13 - 3;
        *(undefined4 *)this = 3;
        local_28 = uVar6;
        break;
      case 3:
        *(undefined4 *)this = 9;
        in_EAX[6] = (int)"invalid block type";
        *(uint *)((int)this + 0x20) = local_28 >> 3;
        uVar13 = uVar13 - 3;
        goto LAB_0069d518;
      }
      break;
    case (undefined *)0x69cecc:
      for (; uVar13 < 0x20; uVar13 = uVar13 + 8) {
        if (local_20 == 0) {
          *(uint *)((int)this + 0x20) = local_28;
          *(uint *)((int)this + 0x1c) = uVar13;
          in_EAX[1] = 0;
          in_EAX[2] = (int)(_Src + (in_EAX[2] - *in_EAX));
          *in_EAX = (int)_Src;
          *(void **)((int)this + 0x34) = pvVar3;
          FUN_0069f7b0(param_1);
          return;
        }
        bVar2 = *_Src;
        local_20 = local_20 - 1;
        _Src = _Src + 1;
        param_1 = 0;
        uVar7 = uVar7 | (uint)bVar2 << ((byte)uVar13 & 0x1f);
        local_28 = uVar7;
      }
      uVar12 = uVar7 & 0xffff;
      if (~uVar7 >> 0x10 != uVar12) {
        *(undefined4 *)this = 9;
        in_EAX[6] = (int)"invalid stored block lengths";
LAB_0069d585:
        *(uint *)((int)this + 0x20) = local_28;
        *(uint *)((int)this + 0x1c) = uVar13;
        in_EAX[1] = local_20;
        in_EAX[2] = (int)(_Src + (in_EAX[2] - *in_EAX));
        *in_EAX = (int)_Src;
        *(void **)((int)this + 0x34) = pvVar3;
        FUN_0069f7b0(-3);
        return;
      }
      uVar6 = 0;
      uVar13 = 0;
      *(uint *)((int)this + 4) = uVar12;
      local_28 = 0;
      if (uVar12 == 0) {
        *(uint *)this = -(uint)(*(int *)((int)this + 0x18) != 0) & 7;
      }
      else {
        *(undefined4 *)this = 2;
      }
      break;
    case (undefined *)0x69cf43:
      if (local_20 == 0) {
LAB_0069d5b7:
        *(uint *)((int)this + 0x20) = local_28;
        *(uint *)((int)this + 0x1c) = uVar13;
        in_EAX[1] = 0;
        in_EAX[2] = (int)(_Src + (in_EAX[2] - *in_EAX));
        *in_EAX = (int)_Src;
        *(void **)((int)this + 0x34) = pvVar3;
        FUN_0069f7b0(param_1);
        return;
      }
      if (local_18 == 0) {
        local_18 = 0;
        if (pvVar3 == *(void **)((int)this + 0x2c)) {
          pvVar4 = *(void **)((int)this + 0x30);
          local_24 = *(void **)((int)this + 0x28);
          if (local_24 != pvVar4) {
            if (local_24 < pvVar4) {
              local_18 = (int)pvVar4 + (-1 - (int)local_24);
            }
            else {
              local_18 = (int)*(void **)((int)this + 0x2c) - (int)local_24;
            }
            pvVar3 = local_24;
            if (local_18 != 0) goto LAB_0069cff3;
          }
        }
        local_24 = pvVar3;
        *(void **)((int)this + 0x34) = local_24;
        param_1 = FUN_0069f7b0(param_1);
        pvVar3 = *(void **)((int)this + 0x30);
        local_24 = *(void **)((int)this + 0x34);
        if (local_24 < pvVar3) {
          local_18 = (int)pvVar3 + (-1 - (int)local_24);
        }
        else {
          local_18 = *(int *)((int)this + 0x2c) - (int)local_24;
        }
        if (local_24 == *(void **)((int)this + 0x2c)) {
          pvVar4 = *(void **)((int)this + 0x28);
          if (pvVar4 != pvVar3) {
            local_24 = pvVar4;
            if (pvVar4 < pvVar3) {
              local_18 = (int)pvVar3 + (-1 - (int)pvVar4);
            }
            else {
              local_18 = *(int *)((int)this + 0x2c) - (int)pvVar4;
            }
          }
        }
        if (local_18 == 0) {
          *(uint *)((int)this + 0x20) = uVar6;
          *(uint *)((int)this + 0x1c) = uVar13;
          in_EAX[1] = local_20;
          goto LAB_0069cde2;
        }
      }
LAB_0069cff3:
      param_1 = 0;
      sStack_1c = *(uint *)((int)this + 4);
      if (local_20 < *(uint *)((int)this + 4)) {
        sStack_1c = local_20;
      }
      if (local_18 < sStack_1c) {
        sStack_1c = local_18;
      }
      _memcpy(local_24,_Src,sStack_1c);
      local_20 = local_20 - sStack_1c;
      local_24 = (void *)((int)local_24 + sStack_1c);
      local_18 = local_18 - sStack_1c;
      _Src = _Src + sStack_1c;
      piVar1 = (int *)((int)this + 4);
      *piVar1 = *piVar1 - sStack_1c;
      if (*piVar1 == 0) {
        *(uint *)this = -(uint)(*(int *)((int)this + 0x18) != 0) & 7;
      }
      break;
    case (undefined *)0x69d05b:
      for (; uVar13 < 0xe; uVar13 = uVar13 + 8) {
        if (local_20 == 0) goto LAB_0069d5b7;
        bVar2 = *_Src;
        local_20 = local_20 - 1;
        _Src = _Src + 1;
        param_1 = 0;
        uVar7 = uVar7 | (uint)bVar2 << ((byte)uVar13 & 0x1f);
        local_28 = uVar7;
      }
      *(uint *)((int)this + 4) = uVar7 & 0x3fff;
      if ((0x1d < (uVar7 & 0x1f)) || (0x1d < ((uVar7 & 0x3fff) >> 5 & 0x1f))) {
        *(undefined4 *)this = 9;
        in_EAX[6] = (int)"too many length or distance symbols";
        goto LAB_0069d585;
      }
      iVar10 = (*(code *)in_EAX[8])(4);
      *(int *)((int)this + 0xc) = iVar10;
      if (iVar10 != 0) {
        uVar7 = local_28 >> 0xe;
        uVar13 = uVar13 - 0xe;
        *(undefined4 *)((int)this + 8) = 0;
        *(undefined4 *)this = 4;
        local_28 = uVar7;
        goto switchD_0069ce05_caseD_69d0eb;
      }
      param_1 = -4;
      goto LAB_0069cdd1;
    case (undefined *)0x69d0eb:
switchD_0069ce05_caseD_69d0eb:
      if (*(uint *)((int)this + 8) < (*(uint *)((int)this + 4) >> 10) + 4) {
        do {
          for (; uVar13 < 3; uVar13 = uVar13 + 8) {
            if (local_20 == 0) goto LAB_0069d5b7;
            bVar2 = *_Src;
            local_20 = local_20 - 1;
            _Src = _Src + 1;
            param_1 = 0;
            local_28 = uVar7 | (uint)bVar2 << ((byte)uVar13 & 0x1f);
            uVar7 = local_28;
          }
          *(uint *)(*(int *)((int)this + 0xc) +
                   *(int *)(&DAT_007165c0 + *(int *)((int)this + 8) * 4) * 4) = uVar7 & 7;
          *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
          local_28 = local_28 >> 3;
          uVar13 = uVar13 - 3;
          uVar7 = local_28;
        } while (*(uint *)((int)this + 8) < (*(uint *)((int)this + 4) >> 10) + 4);
      }
      uVar12 = *(uint *)((int)this + 8);
      while (uVar12 < 0x13) {
        *(undefined4 *)
         (*(int *)((int)this + 0xc) + *(int *)(&DAT_007165c0 + *(int *)((int)this + 8) * 4) * 4) = 0
        ;
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
        uVar12 = *(uint *)((int)this + 8);
      }
      *(int *)((int)this + 0x10) = 7;
      iVar10 = FUN_0069fd70(*(undefined4 *)((int)this + 0xc),(int *)((int)this + 0x10),
                            (int)this + 0x14,*(undefined4 *)((int)this + 0x24),(int)in_EAX);
      if (iVar10 != 0) {
        (*(code *)in_EAX[9])();
        if (iVar10 == -3) {
          *(undefined4 *)this = 9;
        }
        *(uint *)((int)this + 0x20) = local_28;
        *(uint *)((int)this + 0x1c) = uVar13;
        in_EAX[1] = local_20;
        iVar5 = *in_EAX;
        *in_EAX = (int)_Src;
        in_EAX[2] = (int)(_Src + (in_EAX[2] - iVar5));
        *(void **)((int)this + 0x34) = pvVar3;
        FUN_0069f7b0(iVar10);
        return;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)this = 5;
      uVar7 = local_28;
switchD_0069ce05_caseD_69d1c2:
      if (*(uint *)((int)this + 8) <
          (*(uint *)((int)this + 4) >> 5 & 0x1f) + 0x102 + (*(uint *)((int)this + 4) & 0x1f)) {
        do {
          uVar12 = *(uint *)((int)this + 0x10);
          if (uVar13 < uVar12) {
            do {
              if (local_20 == 0) goto LAB_0069d4b1;
              bVar2 = *_Src;
              local_20 = local_20 - 1;
              bVar11 = (byte)uVar13;
              uVar12 = *(uint *)((int)this + 0x10);
              uVar13 = uVar13 + 8;
              _Src = _Src + 1;
              uVar7 = uVar7 | (uint)bVar2 << (bVar11 & 0x1f);
              param_1 = 0;
              local_28 = uVar7;
            } while (uVar13 < uVar12);
          }
          iVar10 = *(int *)((int)this + 0x14) + (*(uint *)(&DAT_00768390 + uVar12 * 4) & uVar7) * 8;
          bVar2 = *(byte *)(iVar10 + 1);
          uVar12 = (uint)bVar2;
          uStack_c = *(uint *)(iVar10 + 4);
          if (uStack_c < 0x10) {
            local_28 = uVar7 >> (bVar2 & 0x1f);
            uVar13 = uVar13 - uVar12;
            *(uint *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 8) * 4) = uStack_c;
            *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
          }
          else {
            if (uStack_c == 0x12) {
              uStack_14 = 7;
            }
            else {
              uStack_14 = uStack_c - 0xe;
            }
            local_18 = (uint)(uStack_c == 0x12) * 8 + 3;
            uStack_10 = uVar12 + uStack_14;
            for (; uVar13 < uStack_10; uVar13 = uVar13 + 8) {
              if (local_20 == 0) goto LAB_0069d5b7;
              bVar11 = *_Src;
              local_20 = local_20 - 1;
              _Src = _Src + 1;
              param_1 = 0;
              uVar7 = uVar7 | (uint)bVar11 << ((byte)uVar13 & 0x1f);
              local_28 = uVar7;
            }
            uVar7 = uVar7 >> (bVar2 & 0x1f);
            local_18 = local_18 + (*(uint *)(&DAT_00768390 + uStack_14 * 4) & uVar7);
            local_28 = uVar7 >> ((byte)uStack_14 & 0x1f);
            uVar13 = uVar13 - (uStack_14 + uVar12);
            iVar10 = *(int *)((int)this + 8);
            if ((*(uint *)((int)this + 4) >> 5 & 0x1f) + 0x102 + (*(uint *)((int)this + 4) & 0x1f) <
                local_18 + iVar10) {
LAB_0069d66d:
              (*(code *)in_EAX[9])();
              *(undefined4 *)this = 9;
              in_EAX[6] = (int)"invalid bit length repeat";
              goto switchD_0069ce05_caseD_69d685;
            }
            if (uStack_c == 0x10) {
              if (iVar10 == 0) goto LAB_0069d66d;
              uVar8 = *(undefined4 *)(*(int *)((int)this + 0xc) + -4 + iVar10 * 4);
            }
            else {
              uVar8 = 0;
            }
            do {
              *(undefined4 *)(*(int *)((int)this + 0xc) + iVar10 * 4) = uVar8;
              iVar10 = iVar10 + 1;
              local_18 = local_18 - 1;
            } while (local_18 != 0);
            *(int *)((int)this + 8) = iVar10;
            local_18 = 0;
          }
          uVar7 = local_28;
        } while (*(uint *)((int)this + 8) <
                 (*(uint *)((int)this + 4) >> 5 & 0x1f) + 0x102 + (*(uint *)((int)this + 4) & 0x1f))
        ;
      }
      *(undefined4 *)((int)this + 0x14) = 0;
      uStack_14 = 9;
      local_18 = 6;
      iVar10 = FUN_0069fe20((*(uint *)((int)this + 4) & 0x1f) + 0x101,
                            (int *)((*(uint *)((int)this + 4) >> 5 & 0x1f) + 1),
                            *(uint **)((int)this + 0xc),&uStack_14,(int *)&local_18,&iStack_8,
                            (int)&uStack_4,*(undefined4 *)((int)this + 0x24),(int)in_EAX);
      (*(code *)in_EAX[9])();
      if (iVar10 != 0) {
        if (iVar10 == -3) {
          *(undefined4 *)this = 9;
        }
        *(uint *)((int)this + 0x20) = local_28;
        *(uint *)((int)this + 0x1c) = uVar13;
        in_EAX[1] = local_20;
        param_1 = iVar10;
        goto LAB_0069cde2;
      }
      puVar9 = (undefined4 *)(*(code *)in_EAX[8])(0x1c);
      if (puVar9 == (undefined4 *)0x0) {
LAB_0069d4cc:
        *(uint *)((int)this + 0x20) = local_28;
        *(uint *)((int)this + 0x1c) = uVar13;
        in_EAX[1] = local_20;
        in_EAX[2] = (int)(_Src + (in_EAX[2] - *in_EAX));
        *in_EAX = (int)_Src;
        *(void **)((int)this + 0x34) = pvVar3;
        FUN_0069f7b0(-4);
        return;
      }
      *(undefined1 *)(puVar9 + 4) = (undefined1)uStack_14;
      *(undefined1 *)((int)puVar9 + 0x11) = (undefined1)local_18;
      *puVar9 = 0;
      puVar9[5] = iStack_8;
      puVar9[6] = uStack_4;
      *(undefined4 **)((int)this + 4) = puVar9;
      *(undefined4 *)this = 6;
switchD_0069ce05_caseD_69d41e:
      *(uint *)((int)this + 0x20) = local_28;
      *(uint *)((int)this + 0x1c) = uVar13;
      in_EAX[1] = local_20;
      iVar10 = *in_EAX;
      *in_EAX = (int)_Src;
      in_EAX[2] = (int)(_Src + (in_EAX[2] - iVar10));
      *(void **)((int)this + 0x34) = pvVar3;
      iVar10 = FUN_0069f100(this,param_1);
      if (iVar10 != 1) {
        FUN_0069f7b0(iVar10);
        return;
      }
      param_1 = 0;
      (*(code *)in_EAX[9])();
      local_20 = in_EAX[1];
      uVar6 = *(uint *)((int)this + 0x20);
      _Src = (byte *)*in_EAX;
      uVar13 = *(uint *)((int)this + 0x1c);
      local_24 = *(void **)((int)this + 0x34);
      if (local_24 < *(void **)((int)this + 0x30)) {
        local_18 = (int)*(void **)((int)this + 0x30) + (-1 - (int)local_24);
      }
      else {
        local_18 = *(int *)((int)this + 0x2c) - (int)local_24;
      }
      local_28 = uVar6;
      if (*(int *)((int)this + 0x18) != 0) {
        *(undefined4 *)this = 7;
switchD_0069ce05_caseD_69d6cf:
        *(void **)((int)this + 0x34) = local_24;
        param_1 = FUN_0069f7b0(param_1);
        local_24 = *(void **)((int)this + 0x34);
        if (*(void **)((int)this + 0x30) == local_24) {
          *(undefined4 *)this = 8;
switchD_0069ce05_caseD_69d709:
          *(uint *)((int)this + 0x20) = local_28;
          *(uint *)((int)this + 0x1c) = uVar13;
          in_EAX[1] = local_20;
          in_EAX[2] = (int)(_Src + (in_EAX[2] - *in_EAX));
          *in_EAX = (int)_Src;
          *(void **)((int)this + 0x34) = local_24;
          FUN_0069f7b0(1);
          return;
        }
        *(uint *)((int)this + 0x20) = local_28;
        *(uint *)((int)this + 0x1c) = uVar13;
        in_EAX[1] = local_20;
        goto LAB_0069cde2;
      }
      *(undefined4 *)this = 0;
      break;
    case (undefined *)0x69d1c2:
      goto switchD_0069ce05_caseD_69d1c2;
    case (undefined *)0x69d41e:
      goto switchD_0069ce05_caseD_69d41e;
    case (undefined *)0x69d685:
switchD_0069ce05_caseD_69d685:
      *(uint *)((int)this + 0x20) = local_28;
LAB_0069d518:
      *(uint *)((int)this + 0x1c) = uVar13;
      in_EAX[1] = local_20;
      in_EAX[2] = (int)(_Src + (in_EAX[2] - *in_EAX));
      *in_EAX = (int)_Src;
      *(void **)((int)this + 0x34) = pvVar3;
      FUN_0069f7b0(-3);
      return;
    case (undefined *)0x69d6cf:
      goto switchD_0069ce05_caseD_69d6cf;
    case (undefined *)0x69d709:
      goto switchD_0069ce05_caseD_69d709;
    }
    uVar12 = *(uint *)this;
    pvVar3 = local_24;
    uVar7 = uVar6;
    uVar6 = local_28;
  } while( true );
LAB_0069d4b1:
  *(uint *)((int)this + 0x20) = local_28;
  *(uint *)((int)this + 0x1c) = uVar13;
  in_EAX[1] = 0;
  goto LAB_0069cde2;
}

