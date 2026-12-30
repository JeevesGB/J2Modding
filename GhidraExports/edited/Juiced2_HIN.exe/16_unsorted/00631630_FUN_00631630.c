// FUN_00631630 at 00631630

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00631630(void *this,int param_1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  
  if (*(uint *)((int)this + 0x140) < DAT_007698c0) {
    if (*(uint *)((int)this + 0x144) < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)((int)this + 0x140) < *(uint *)((int)this + 0x144));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  if ((0.0 < *(float *)((int)this + uVar2 * 4 + 0x138)) || (0 < *(int *)((int)this + 0x234))) {
    if (*(uint *)((int)this + 0x158) < DAT_007a0d34) {
      *(uint *)((int)this + 0x158) = DAT_007a0d34;
      pfVar1 = (float *)((int)this + 0x180);
      *(undefined4 *)((int)this + 0x170) = *(undefined4 *)((int)this + 0x180);
      *(undefined4 *)((int)this + 0x174) = *(undefined4 *)((int)this + 0x184);
      *(undefined4 *)((int)this + 0x178) = *(undefined4 *)((int)this + 0x188);
      FUN_00432078();
      if (*(int *)((int)this + 0x164) == 0) {
        *(float *)((int)this + 0x170) = *pfVar1;
        *(undefined4 *)((int)this + 0x174) = *(undefined4 *)((int)this + 0x184);
        *(undefined4 *)((int)this + 0x178) = *(undefined4 *)((int)this + 0x188);
      }
      fVar8 = *(float *)((int)this + 0x184) - *(float *)((int)this + 0x174);
      fVar10 = *(float *)((int)this + 0x188) - *(float *)((int)this + 0x178);
      *(float *)((int)this + 400) = *pfVar1 - *(float *)((int)this + 0x170);
      *(float *)((int)this + 0x194) = fVar8;
      *(float *)((int)this + 0x198) = fVar10;
      fVar6 = FUN_0040d196(*(float *)((int)this + 400) * *(float *)((int)this + 400) + fVar8 * fVar8
                           + fVar10 * fVar10);
      if ((float10)300.0 < fVar6) {
        *(float *)((int)this + 0x170) = *pfVar1;
        *(undefined4 *)((int)this + 0x174) = *(undefined4 *)((int)this + 0x184);
        *(undefined4 *)((int)this + 0x178) = *(undefined4 *)((int)this + 0x188);
        *(undefined4 *)((int)this + 400) = 0;
        *(undefined4 *)((int)this + 0x194) = 0;
        *(undefined4 *)((int)this + 0x198) = 0;
      }
      *(undefined4 *)((int)this + 0x164) = 1;
      iVar3 = FUN_00631200();
      if (iVar3 == 0) {
        return 1;
      }
    }
    FUN_00432078();
    if (*(uint *)((int)this + 0x1c0) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x1c4) < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)((int)this + 0x1c0) < *(uint *)((int)this + 0x1c4));
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    iVar3 = uVar2 * 0x10;
    if (*(uint *)((int)this + 0x1d0) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x1d4) < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)((int)this + 0x1d0) < *(uint *)((int)this + 0x1d4));
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    if (*(uint *)((int)this + 0x1c0) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x1c4) < DAT_007698c0) {
        uVar4 = (uint)(*(uint *)((int)this + 0x1c0) < *(uint *)((int)this + 0x1c4));
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 1;
    }
    fVar8 = *(float *)((int)this + uVar2 * 4 + 0x1c8);
    iVar5 = uVar4 * 0x10;
    if (*(uint *)((int)this + 0x140) < DAT_007698c0) {
      if (*(uint *)((int)this + 0x144) < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)((int)this + 0x140) < *(uint *)((int)this + 0x144));
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    if (*(uint *)((int)this + 0x1f0) < DAT_007698c0) {
      if (*(uint *)((int)this + 500) < DAT_007698c0) {
        uVar4 = (uint)(*(uint *)((int)this + 0x1f0) < *(uint *)((int)this + 500));
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 1;
    }
    fVar10 = *(float *)((int)this + uVar4 * 4 + 0x1e8);
    fVar11 = *(float *)((int)this + uVar2 * 4 + 0x138);
    fVar9 = local_28 +
            *(float *)((int)this + iVar3 + 0x1a4) * fVar10 * fVar11 +
            *(float *)((int)this + iVar5 + 0x1a4) * fVar8 +
            *(float *)(*(int *)((int)this + 0x148) + 0x110);
    fVar7 = fVar10 * *(float *)((int)this + iVar3 + 0x1a0) * fVar11 +
            *(float *)((int)this + iVar5 + 0x1a0) * fVar8 + local_2c;
    fVar8 = local_24 +
            *(float *)((int)this + iVar3 + 0x1a8) * fVar10 * fVar11 +
            *(float *)((int)this + iVar5 + 0x1a8) * fVar8;
    fVar11 = fVar9 - local_28;
    fVar10 = fVar7 - local_2c;
    local_1c = (fVar7 + local_2c) * 0.5;
    local_18 = (fVar9 + local_28) * 0.5;
    fVar7 = fVar8 - local_24;
    local_14 = (fVar8 + local_24) * 0.5;
    fVar6 = FUN_0040d196(fVar7 * fVar7 + fVar11 * fVar11 + fVar10 * fVar10);
    local_c = (float)(fVar6 * (float10)0.5);
    iVar3 = FUN_005b0870(param_1,&local_1c);
    if (iVar3 != 0) {
      (**(code **)(**(int **)((int)this + 0x238) + 0x1c))
                (*(undefined4 *)((int)this + 0x254),
                 *(undefined4 *)(*(int *)((int)this + 0x148) + 0x10c));
      (**(code **)(**(int **)((int)this + 0x238) + 0x1c))
                (*(undefined4 *)((int)this + 0x25c),
                 *(undefined4 *)(*(int *)((int)this + 0x148) + 0x104));
      iVar3 = *(int *)((int)this + 0x148);
      uStack_4c = *(undefined4 *)(iVar3 + 0xd0);
      uStack_48 = *(undefined4 *)(iVar3 + 0xd4);
      uStack_44 = *(undefined4 *)(iVar3 + 0xd8);
      if (*(uint *)((int)this + 0x210) < DAT_007698c0) {
        if (*(uint *)((int)this + 0x214) < DAT_007698c0) {
          uVar2 = (uint)(*(uint *)((int)this + 0x210) < *(uint *)((int)this + 0x214));
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 1;
      }
      fStack_40 = *(float *)((int)this + uVar2 * 4 + 0x208) * *(float *)(iVar3 + 0xdc);
      (**(code **)(**(int **)((int)this + 0x238) + 0x28))
                (*(undefined4 *)((int)this + 0x260),&uStack_4c);
      iVar3 = *(int *)((int)this + 0x148) + 0xe0;
      uVar12 = *(undefined4 *)((int)this + 0x264);
      (**(code **)(**(int **)((int)this + 0x238) + 0x28))(uVar12,iVar3);
      fVar8 = *(float *)(*(int *)((int)this + 0x148) + 0x110);
      if (fVar8 == 0.0) {
        fVar8 = 1.0;
      }
      fVar10 = *(float *)((int)this + 600);
      (**(code **)(**(int **)((int)this + 0x238) + 0x1c))(fVar10,fVar8);
      if ((*(int *)((int)this + 0x16c) != 0) && (*(int *)((int)this + 0x24c) != 0)) {
        uStack_4c = *(undefined4 *)((int)this + 0x188);
        uStack_48 = 0x3f800000;
        (**(code **)(**(int **)((int)this + 0x238) + 0x28))
                  (*(int *)((int)this + 0x24c),&stack0xffffffac);
      }
      if ((_DAT_007dee98 & 1) == 0) {
        _DAT_007dee98 = _DAT_007dee98 | 1;
      }
      iVar5 = *(int *)(*(int *)((int)this + 0x150) + 0xb0);
      if (iVar5 != 0) {
        uStack_4c = *(undefined4 *)((int)this + 0x188);
        uStack_48 = 0x3f800000;
        iVar5 = FUN_005b25b0((undefined4 *)(iVar5 + 0x74),(float *)&stack0xffffffac,
                             (float *)&DAT_007dedd8,1);
        if (iVar5 != 0) {
          FUN_00604090();
        }
      }
      iVar5 = *(int *)((int)this + 0x230);
      if (0 < iVar5) {
        iVar13 = iVar5;
        (**(code **)(**(int **)((int)this + 0x238) + 0x1c))(*(undefined4 *)((int)this + 0x23c),0);
        (**(code **)(**(int **)((int)this + 0x238) + 0x1c))
                  (*(undefined4 *)((int)this + 0x240),iVar3);
        (**(code **)(**(int **)((int)this + 0x238) + 0x1c))
                  (*(undefined4 *)((int)this + 0x244),uVar12);
        (**(code **)(**(int **)((int)this + 0x238) + 0x1c))
                  (*(undefined4 *)((int)this + 0x248),1.0 - fVar10);
        FUN_005da770(*(int *)(*(int *)((int)this + 0x148) + 0xc4),0);
        if (*(int *)(*(int *)((int)this + 0x148) + 0x168) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (*(int *)((int)this + 0x21c) - iVar5) * 4;
        }
        FUN_00631f50();
        FUN_006a1800(iVar5,iVar13);
        FUN_00692090();
      }
      iVar5 = *(int *)((int)this + 0x21c);
      iVar13 = *(int *)((int)this + 0x230);
      if (0 < iVar5 - iVar13) {
        fVar8 = (float)iVar5;
        if (iVar5 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        fVar11 = (float)iVar13;
        if (iVar13 < 0) {
          fVar11 = fVar11 + 4.2949673e+09;
        }
        (**(code **)(**(int **)((int)this + 0x238) + 0x1c))
                  (*(undefined4 *)((int)this + 0x23c),fVar11 / fVar8);
        (**(code **)(**(int **)((int)this + 0x238) + 0x1c))
                  (*(undefined4 *)((int)this + 0x240),iVar3);
        (**(code **)(**(int **)((int)this + 0x238) + 0x1c))(*(undefined4 *)((int)this + 0x244),0);
        (**(code **)(**(int **)((int)this + 0x238) + 0x1c))
                  (*(undefined4 *)((int)this + 0x248),fVar10);
        FUN_005da770(*(int *)(*(int *)((int)this + 0x148) + 0xc4),0);
        if (*(int *)(*(int *)((int)this + 0x148) + 0x168) == 0) {
          iVar3 = *(int *)((int)this + 0x230) * 4 + 4;
        }
        else {
          iVar3 = 0;
        }
        FUN_00631f50();
        FUN_006a1800(iVar3,iVar5 - iVar13);
        FUN_00692090();
        return 1;
      }
    }
  }
  return 1;
}

