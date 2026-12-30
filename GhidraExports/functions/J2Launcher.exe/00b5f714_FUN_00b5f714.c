// FUN_00b5f714 at 00b5f714

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00b5f7e6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b5f714(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int extraout_ECX;
  uint *puVar14;
  undefined4 *puVar15;
  undefined1 uStack_a4;
  undefined2 uStack_a3;
  undefined1 auStack_95 [15];
  undefined1 local_86;
  undefined1 uStack_85;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined1 local_7e;
  undefined1 uStack_7d;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined2 uStack_77;
  undefined4 uStack_75;
  undefined4 uStack_6c;
  undefined4 local_64 [2];
  int *local_5c;
  int local_54 [6];
  
  iVar8 = _DAT_0000cff0;
  iVar11 = _DAT_0000aecf;
  local_54[0] = _DAT_0000aecf + -1;
  *(int *)local_54[0] = local_54[0];
  local_5c = param_1;
  if (local_54[0] == 1) {
    local_7e = 0;
    uStack_7d = 0;
    uStack_7c = 0;
    uStack_7b = 0;
    local_86 = 0;
    uStack_85 = 0;
    uStack_84 = 0;
    uStack_83 = 0;
    iVar8 = (*_DAT_00002968)();
    if (iVar8 == 0) {
      (*_DAT_000028b0)();
      iVar8 = _DAT_0000cf9d;
      _DAT_0000cf8a = _DAT_0000cf9d;
      if (&stack0x00000000 == (undefined1 *)0xa7) {
        iVar8 = 2;
        _DAT_0000cf8a = iVar8;
      }
    }
    else {
      iVar8 = 1;
      _DAT_0000cf8a = 1;
    }
  }
  if (0 < *(int *)(iVar11 + 0x8f)) {
    iVar12 = *(int *)(iVar11 + 0x8f) + 1;
    piVar13 = param_1;
    do {
      iVar9 = iVar12 + -1;
      if ((char)*piVar13 == '\0') goto LAB_00b5f7da;
      iVar12 = iVar12 + -2;
      piVar13 = (int *)((int)piVar13 + 1);
    } while (iVar12 != 0);
    iVar9 = -1;
LAB_00b5f7da:
    *(char **)(iVar11 + 0x90) = (char *)((int)piVar13 + (1 - iVar9));
  }
  iVar12 = iVar11;
  if ((iVar8 == 2) || (iVar12 = iVar11 + 1, iVar8 == 0)) {
    iVar11 = FUN_00b606c4();
    if (&stack0x00000000 == (undefined1 *)0xa3) goto LAB_00b5fb89;
    if (iVar12 == 0) {
      *(undefined4 *)(iVar11 + 0x29) = uRam000000a0;
      *(int *)(iVar11 + 0x21) = iRam00000098 + -1;
      (*_DAT_0000251f)();
      goto LAB_00b5fb89;
    }
    *(undefined4 *)(iVar11 + 0x27) = 0;
    *(undefined4 *)(iVar11 + 0x1f) = 0;
    *(undefined4 *)(iVar11 + -5) = 0xb5fa82;
    iVar8 = FUN_00b60724();
    if (&stack0x00000000 == (undefined1 *)0xa4) goto LAB_00b5fb89;
    *(undefined4 *)(iVar11 + 0x27) = 0;
    *(undefined4 *)(iVar11 + 0x1f) = 0;
    (*_DAT_0000264f)();
    *(int *)(iVar8 + 7) = extraout_ECX;
    if (&stack0x00000000 != (undefined1 *)0xa4) {
      if (extraout_ECX + 0xfU < 0x401) {
        FUN_00b60e64();
        puVar10 = local_64;
        if (puVar10 == (undefined4 *)0x0) goto LAB_00b5fb7f;
        local_64[0] = 0xcccc;
LAB_00b5fb05:
        puVar15 = puVar10 + 4;
      }
      else {
        iVar11 = FUN_00b53324();
        puVar10 = (undefined4 *)(iVar11 + -2);
        puVar15 = (undefined4 *)0x0;
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xdddd;
          goto LAB_00b5fb05;
        }
      }
      if (&stack0x00000000 != (undefined1 *)0xa4) {
        FUN_00b52fb4();
        uVar2 = *(undefined4 *)(iVar8 + 6);
        uStack_79 = (undefined1)uVar2;
        uStack_78 = (undefined1)((uint)uVar2 >> 8);
        uStack_77 = (undefined2)((uint)uVar2 >> 0x10);
        uStack_81 = SUB41(puVar15,0);
        uVar3 = uStack_81;
        uStack_80 = (undefined1)((uint)puVar15 >> 8);
        uVar4 = uStack_80;
        uStack_7f = (undefined1)((uint)puVar15 >> 0x10);
        uVar5 = uStack_7f;
        local_7e = (undefined1)((uint)puVar15 >> 0x18);
        uVar6 = local_7e;
        uStack_a4 = 0xfb;
        uStack_a3 = 0xb5;
        iVar11 = (*_DAT_000025b9)();
        *(int *)(iVar8 + 5) = iVar11;
        if (iVar11 != 0) {
          iVar11 = *(int *)(iVar8 + 0x95) + -1;
          local_86 = (undefined1)iVar11;
          uStack_85 = (undefined1)((uint)iVar11 >> 8);
          uStack_84 = (undefined1)((uint)iVar11 >> 0x10);
          uStack_83 = (undefined1)((uint)iVar11 >> 0x18);
          local_7e = uVar3;
          uStack_7d = uVar4;
          uStack_7c = uVar5;
          uStack_7b = uVar6;
          FUN_00b60724();
        }
        FUN_00b53434();
      }
    }
LAB_00b5fb7f:
    FUN_00b533f4();
    goto LAB_00b5fb89;
  }
  if (iVar8 != 1) goto LAB_00b5fb89;
  puVar14 = (uint *)(*(int *)(iVar11 + 0xa9) + 1);
  if (puVar14 == (uint *)0x0) {
    puVar14 = *(uint **)(*param_1 + 4);
  }
  uStack_7b = 0;
  uStack_7a = 0;
  uStack_79 = 0;
  uStack_78 = 0;
  uStack_83 = 0;
  uStack_82 = 0;
  uStack_81 = 0;
  uStack_80 = 0;
  uStack_a4 = 0;
  uVar7 = (*_DAT_000027e5)();
  if (0 < (short)(((ushort)param_1 & 3) - (uVar7 & 3))) goto LAB_00b5fb89;
  if ((int)param_1 * 2 + 0x10U < 0x401) {
    FUN_00b60e64();
    puVar10 = local_64;
    if (puVar10 == (undefined4 *)0x0) goto LAB_00b5fb89;
    local_64[0] = 0xcccc;
LAB_00b5f8ac:
    puVar15 = puVar10 + 4;
  }
  else {
    iVar11 = FUN_00b53324();
    puVar10 = (undefined4 *)(iVar11 + -2);
    puVar15 = (undefined4 *)0x0;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = 0xdddd;
      goto LAB_00b5f8ac;
    }
  }
  if (puVar15 == (undefined4 *)0x0) goto LAB_00b5fb89;
  uStack_7b = SUB41(param_1,0);
  uStack_7a = (undefined1)((uint)param_1 >> 8);
  uStack_79 = (undefined1)((uint)param_1 >> 0x10);
  uStack_78 = (undefined1)((uint)param_1 >> 0x18);
  uStack_83 = SUB41(puVar15,0);
  uStack_82 = (undefined1)((uint)puVar15 >> 8);
  uStack_81 = (undefined1)((uint)puVar15 >> 0x10);
  uStack_80 = (undefined1)((uint)puVar15 >> 0x18);
  uStack_a4 = 0;
  iVar11 = (*_DAT_00002760)();
  if (iVar11 != 0) {
    uStack_7d = 0xff;
    uStack_7c = 0xff;
    uStack_7b = 0xff;
    uStack_7a = 0xff;
    uStack_85 = 0xff;
    uStack_84 = 0xff;
    uStack_83 = 0xff;
    uStack_82 = 0xff;
    uVar7 = (*_DAT_000027f5)();
    if ((short)-(uVar7 & 3) < 1) {
      if ((*puVar14 >> 10 & 1) == 0) {
        if (auStack_95 < (undefined1 *)0x401) {
          FUN_00b60e64();
          if (&stack0x00000000 == &DAT_00000064) goto LAB_00b5fa1b;
          local_64[0] = 0xcccc;
          piVar13 = local_54;
        }
        else {
          iVar11 = FUN_00b53324();
          piVar13 = (int *)0x0;
          if ((undefined4 *)(iVar11 + -2) != (undefined4 *)0x0) {
            *(undefined4 *)(iVar11 + -2) = 0xdddd;
            piVar13 = (int *)(iVar11 + 0xe);
          }
        }
        if (piVar13 != (int *)0x0) {
          uStack_7c = SUB41(&uStack_a4,0);
          uStack_7b = (undefined1)((uint)&uStack_a4 >> 8);
          uStack_7a = (undefined1)((uint)&uStack_a4 >> 0x10);
          uStack_79 = (undefined1)((uint)&uStack_a4 >> 0x18);
          uStack_84 = SUB41(piVar13,0);
          uStack_83 = (undefined1)((uint)piVar13 >> 8);
          uStack_82 = (undefined1)((uint)piVar13 >> 0x10);
          uStack_81 = (undefined1)((uint)piVar13 >> 0x18);
          iVar11 = (*_DAT_00002728)();
          if (iVar11 != 0) {
            uStack_6c = 0xfffffffe;
            iVar11 = (int)piVar13 + -1;
            uStack_75 = 0xfffffffe;
            if (iVar11 == 0) {
              uStack_7d = 0xfe;
              uStack_7c = 0xff;
              uStack_7b = 0xff;
              uStack_7a = 0xff;
              uStack_85 = 0xfe;
              uStack_84 = 0xff;
              uStack_83 = 0xff;
              uStack_82 = 0xff;
            }
            else {
              uStack_7d = (undefined1)iVar11;
              uStack_7c = (undefined1)((uint)iVar11 >> 8);
              uStack_7b = (undefined1)((uint)iVar11 >> 0x10);
              uStack_7a = (undefined1)((uint)iVar11 >> 0x18);
              iVar11 = *(int *)((int)puVar14 + 0x9a) + -1;
              uStack_85 = (undefined1)iVar11;
              uStack_84 = (undefined1)((uint)iVar11 >> 8);
              uStack_83 = (undefined1)((uint)iVar11 >> 0x10);
              uStack_82 = (undefined1)((uint)iVar11 >> 0x18);
            }
            (*_DAT_00002644)();
          }
          FUN_00b53434();
        }
      }
      else {
        uVar1 = puVar14[0x28];
        if ((uVar1 != 0) && ((int)&uStack_a4 <= (int)uVar1)) {
          uStack_7c = (undefined1)uVar1;
          uStack_7b = (undefined1)(uVar1 >> 8);
          uStack_7a = (undefined1)(uVar1 >> 0x10);
          uStack_79 = (undefined1)(uVar1 >> 0x18);
          iVar11 = (int)puVar15 + -1;
          uStack_85 = (undefined1)iVar11;
          uStack_84 = (undefined1)((uint)iVar11 >> 8);
          uStack_83 = (undefined1)((uint)iVar11 >> 0x10);
          uStack_82 = (undefined1)((uint)iVar11 >> 0x18);
          (*_DAT_000027ab)();
          FUN_00b53434();
          goto LAB_00b5fb89;
        }
      }
    }
  }
LAB_00b5fa1b:
  FUN_00b53434();
LAB_00b5fb89:
  iVar11 = FUN_00b60e44();
  return iVar11 + -4;
}

