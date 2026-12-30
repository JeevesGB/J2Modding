// FUN_00b015c3 at 00b015c3

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_00b015c3(int param_1,undefined4 param_2,byte *param_3,char *param_4,byte *param_5,char *param_6,
            int param_7)

{
  bool bVar1;
  bool bVar2;
  undefined1 *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  size_t unaff_EDI;
  byte *pbVar16;
  int aiStackY_9c [5];
  int iStack_80;
  int iStack_7c;
  undefined **ppuStack_78;
  char *pcStack_74;
  undefined **ppuStack_70;
  undefined4 local_4c;
  byte *local_44;
  byte *local_40;
  byte *local_38;
  uint local_34;
  byte local_2e [14];
  uint local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  pbVar5 = param_5;
  local_8 = &DAT_0041db30;
  uStack_c = 0xb015cf;
  local_20 = DAT_004219dc ^ (uint)&stack0xfffffffc;
  local_40 = param_3;
  local_38 = param_5;
  pbVar16 = (byte *)0x0;
  if (DAT_00423f38 == 0) {
    ppuStack_70 = &PTR_DAT_0041cbfc;
    pcStack_74 = (char *)0x1;
    ppuStack_78 = &PTR_DAT_0041cbfc;
    iStack_7c = 0;
    iStack_80 = 0;
    iVar4 = (*(code *)&LAB_0048316c_1)();
    if (iVar4 == 0) {
      iVar4 = thunk_FUN_006d4cd5();
      if (iVar4 == 0x78) {
        DAT_00423f38 = 2;
      }
    }
    else {
      DAT_00423f38 = 1;
    }
  }
  if (0 < (int)param_4) {
    ppuStack_70 = (undefined **)0xb01636;
    param_4 = (char *)_strncnt(param_4,unaff_EDI);
  }
  if (0 < (int)param_6) {
    ppuStack_70 = (undefined **)0xb01649;
    param_6 = (char *)_strncnt(param_6,unaff_EDI);
  }
  if ((DAT_00423f38 == 2) || (DAT_00423f38 == 0)) {
    local_44 = (byte *)0x0;
    if (param_1 == 0) {
      param_1 = 0x78197e39;
    }
    iVar4 = param_7;
    if (param_7 == 0) {
      iVar4 = 0x4ac9da9;
    }
    ppuStack_70 = (undefined **)0xb018b1;
    iVar8 = FUN_00aff138();
    if (iVar8 != -1) {
      if (iVar8 == iVar4) {
LAB_00b0190a:
        ppuStack_70 = (undefined **)local_38;
        pcStack_74 = param_4;
        ppuStack_78 = (undefined **)local_40;
        iStack_7c = param_2;
        iStack_80 = param_1;
        uVar12 = (*(code *)&LAB_00403c84_1)();
        if (pbVar16 != (byte *)0x0) {
          _free(pbVar16);
          aiStackY_9c[4] = 0xb01936;
          _free(local_44);
          return uVar12;
        }
        return uVar12;
      }
      ppuStack_70 = (undefined **)0x0;
      pcStack_74 = (char *)&param_4;
      ppuStack_78 = (undefined **)param_3;
      iStack_80 = iVar4;
      iStack_7c = iVar8;
      pbVar16 = (byte *)FUN_00aff17f();
      if (pbVar16 != (byte *)0x0) {
        ppuStack_70 = (undefined **)0x0;
        pcStack_74 = (char *)&param_6;
        ppuStack_78 = (undefined **)pbVar5;
        iStack_80 = iVar4;
        iStack_7c = iVar8;
        local_44 = (byte *)FUN_00aff17f();
        local_40 = pbVar16;
        local_38 = local_44;
        if (local_44 != (byte *)0x0) goto LAB_00b0190a;
        ppuStack_70 = (undefined **)0xb018fe;
        _free(pbVar16);
      }
    }
  }
  else if (DAT_00423f38 == 1) {
    bVar2 = false;
    bVar1 = false;
    local_4c = 0;
    if (param_7 == 0) {
      param_7 = 0x4ac9da9;
    }
    if ((param_4 == (char *)0x0) || (param_6 == (char *)0x0)) {
      if (param_4 == param_6) {
        return 2;
      }
      if (1 < (int)param_6) {
        return 1;
      }
      if (1 < (int)param_4) {
        return 3;
      }
      ppuStack_70 = (undefined **)param_7;
      pcStack_74 = (char *)0xb016bd;
      iVar4 = FUN_00688410();
      if (iVar4 == 0) {
        return 0;
      }
      if (0 < (int)param_4) {
        if (local_34 < 2) {
          return 3;
        }
        pbVar5 = local_2e;
        while( true ) {
          if (local_2e[0] == 0) {
            return 3;
          }
          if (pbVar5[1] == 0) break;
          if ((*pbVar5 <= *param_3) && (*param_3 <= pbVar5[1])) {
            return 2;
          }
          pbVar5 = pbVar5 + 2;
          local_2e[0] = *pbVar5;
        }
        return 3;
      }
      if (0 < (int)param_6) {
        if (1 < local_34) {
          pbVar16 = local_2e;
          while ((local_2e[0] != 0 && (pbVar16[1] != 0))) {
            if ((*pbVar16 <= *pbVar5) && (*pbVar5 <= pbVar16[1])) {
              return 2;
            }
            pbVar16 = pbVar16 + 2;
            local_2e[0] = *pbVar16;
          }
        }
        return 1;
      }
    }
    ppuStack_70 = (undefined **)0x0;
    pcStack_74 = param_4;
    ppuStack_78 = (undefined **)param_3;
    iStack_7c = 9;
    iStack_80 = param_7;
    iVar4 = FUN_00696fae();
    if (iVar4 != 0) {
      puVar6 = (undefined1 *)(iVar4 * 2 + 3U & 0xfffffffc);
      iVar8 = -(int)puVar6;
      puVar7 = (undefined1 *)((int)&iStack_80 + iVar8);
      local_1c = (undefined1 *)((int)&iStack_80 + iVar8);
      local_8 = (undefined *)0xffffffff;
      if (&iStack_80 == (int *)puVar6) {
        *(int *)(&stack0xffffff7c + iVar8) = iVar4 * 2;
        *(undefined4 *)(&stack0xffffff78 + iVar8) = 0xb01798;
        puVar7 = _malloc(*(size_t *)(&stack0xffffff7c + iVar8));
        if (puVar7 == (undefined1 *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)(&stack0xffffff7c + iVar8) = iVar4;
      *(undefined1 **)(&stack0xffffff78 + iVar8) = puVar7;
      *(char **)((int)aiStackY_9c + iVar8 + 0x10) = param_4;
      *(byte **)((int)aiStackY_9c + iVar8 + 0xc) = param_3;
      *(undefined4 *)((int)aiStackY_9c + iVar8 + 8) = 1;
      *(int *)((int)aiStackY_9c + iVar8 + 4) = param_7;
      puVar13 = (undefined1 *)((int)aiStackY_9c + iVar8);
      *(undefined4 *)((int)aiStackY_9c + iVar8) = 0xb017bc;
      iVar8 = FUN_00696fae();
      puVar6 = puVar13;
      if (iVar8 != 0) {
        *(undefined4 *)(puVar13 + -4) = 0;
        *(undefined4 *)(puVar13 + -8) = 0;
        *(char **)(puVar13 + -0xc) = param_6;
        *(byte **)(puVar13 + -0x10) = pbVar5;
        *(undefined4 *)(puVar13 + -0x14) = 9;
        *(int *)(puVar13 + -0x18) = param_7;
        puVar14 = puVar13 + -0x1c;
        *(undefined4 *)(puVar13 + -0x1c) = 0xb017d9;
        iVar8 = FUN_00696fae();
        puVar6 = puVar14;
        if (iVar8 != 0) {
          puVar9 = (undefined1 *)(iVar8 * 2 + 3U & 0xfffffffc);
          *(undefined4 *)(puVar14 + -4) = 0xb017fb;
          iVar11 = -(int)puVar9;
          local_1c = puVar14 + iVar11;
          puVar10 = puVar14 + iVar11;
          puVar6 = puVar14 + iVar11;
          local_8 = (undefined *)0xffffffff;
          puVar3 = puVar14 + iVar11;
          if (puVar14 == puVar9) {
            sRamfffffffc = iVar8 * 2;
            uRamfffffff8 = 0xb0182e;
            puVar10 = _malloc(sRamfffffffc);
            if (puVar10 == (undefined1 *)0x0) goto LAB_00b01875;
            bVar1 = true;
            puVar3 = local_1c;
          }
          local_1c = puVar3;
          *(int *)(puVar14 + iVar11 + -4) = iVar8;
          *(undefined1 **)(puVar14 + iVar11 + -8) = puVar10;
          *(char **)(puVar14 + iVar11 + -0xc) = param_6;
          *(byte **)(puVar14 + iVar11 + -0x10) = pbVar5;
          *(undefined4 *)(puVar14 + iVar11 + -0x14) = 1;
          *(int *)(puVar14 + iVar11 + -0x18) = param_7;
          puVar6 = puVar14 + iVar11 + -0x1c;
          *(undefined4 *)(puVar14 + iVar11 + -0x1c) = 0xb0184f;
          iVar11 = FUN_00696fae();
          if (iVar11 != 0) {
            *(int *)(puVar6 + -4) = iVar8;
            *(undefined1 **)(puVar6 + -8) = puVar10;
            *(int *)(puVar6 + -0xc) = iVar4;
            *(undefined1 **)(puVar6 + -0x10) = puVar7;
            *(undefined4 *)(puVar6 + -0x14) = param_2;
            *(int *)(puVar6 + -0x18) = param_1;
            puVar15 = (undefined4 *)(puVar6 + -0x1c);
            puVar6 = puVar6 + -0x1c;
            *puVar15 = 0xb01865;
            local_4c = (*(code *)&LAB_0048316c_1)();
          }
          if (bVar1) {
            *(undefined1 **)(puVar6 + -4) = puVar10;
            *(undefined4 *)(puVar6 + -8) = 0xb01874;
            _free(*(void **)(puVar6 + -4));
          }
        }
      }
LAB_00b01875:
      if (bVar2) {
        *(undefined1 **)(puVar6 + -4) = puVar7;
        *(undefined4 *)(puVar6 + -8) = 0xb01883;
        _free(*(void **)(puVar6 + -4));
        return local_4c;
      }
      return local_4c;
    }
  }
  return 0;
}

