// FUN_00861c72 at 00861c72

void __thiscall FUN_00861c72(int param_1,void *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  void *pvVar11;
  size_t _Size;
  undefined1 auStack_68 [3];
  char local_65;
  int *local_64;
  void *local_60;
  _FILETIME local_5c;
  int *local_54;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d476e;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)auStack_68;
  ExceptionList = &local_c;
  uVar8 = *(uint *)(param_1 + 0x60);
  uVar9 = param_1 + 0x5c;
  local_60 = param_2;
  local_54 = param_4;
  local_64 = param_5;
  uVar10 = uVar9;
  if (*(uint *)(param_1 + 100) < uVar8) {
    _invalid_parameter_noinfo();
  }
LAB_00861cd9:
  do {
    uVar1 = *(uint *)(param_1 + 100);
    if (uVar1 < *(uint *)(param_1 + 0x60)) {
      _invalid_parameter_noinfo();
    }
    if ((uVar10 == 0) || (uVar10 != uVar9)) {
      _invalid_parameter_noinfo();
    }
    piVar4 = local_64;
    if (uVar8 == uVar1) break;
    if (uVar10 == 0) {
      _invalid_parameter_noinfo();
    }
    if (*(uint *)(uVar10 + 8) <= uVar8) {
      _invalid_parameter_noinfo();
    }
    if (uVar8 != 0) {
      GetSystemTimeAsFileTime(&local_5c);
      if ((local_5c.dwHighDateTime < *(uint *)(uVar8 + 0x28)) ||
         ((local_5c.dwHighDateTime == *(uint *)(uVar8 + 0x28) &&
          (local_5c.dwLowDateTime <= *(uint *)(uVar8 + 0x24))))) {
        if (*(uint *)(uVar10 + 8) <= uVar8) {
          _invalid_parameter_noinfo();
        }
        uVar8 = uVar8 + 0x1050;
        goto LAB_00861cd9;
      }
    }
    pvVar5 = *(void **)(param_1 + 100);
    pvVar11 = (void *)(uVar8 + 0x1050);
    local_40 = uVar10;
    local_3c = uVar8;
    if (pvVar11 != pvVar5) {
      iVar7 = uVar8 - (int)pvVar11;
      do {
        memcpy((void *)((int)pvVar11 + iVar7),pvVar11,0x1050);
        pvVar11 = (void *)((int)pvVar11 + 0x1050);
      } while (pvVar11 != pvVar5);
    }
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -0x1050;
    uVar8 = local_3c;
    uVar10 = local_40;
  } while( true );
  if (*(int *)(param_1 + 0x60) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0x1050;
  }
  if (iVar7 <= param_3) {
    param_3 = iVar7;
  }
  if (-1 < param_3) {
    if (local_54 != (int *)0x0) {
      *local_54 = 0;
    }
    if (local_64 != (int *)0x0) {
      *local_64 = 0;
    }
    local_65 = '\0';
    local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
    local_34 = (int *)0x0;
    local_30[0] = 0;
    local_4 = 0;
    FUN_00860a02(&local_38);
    local_64 = (int *)FUN_0085fb4c(&local_65);
    if ((int)local_64 < 0) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else if (local_65 == '\0') {
      local_4 = 0xffffffff;
      local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else {
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar7;
      }
      if (param_3 != 0) {
        if (local_60 == (void *)0x0) {
          local_4 = 0xffffffff;
          FUN_0086003e();
          goto LAB_00861f9a;
        }
        iVar7 = 0;
        pvVar11 = local_60;
        if (0 < param_3) {
          do {
            _Size = 0x1050;
            pvVar5 = (void *)FUN_00860000(iVar7);
            memcpy(pvVar11,pvVar5,_Size);
            iVar7 = iVar7 + 1;
            pvVar11 = (void *)((int)pvVar11 + 0x1050);
          } while (iVar7 < param_3);
        }
        uVar8 = *(uint *)(param_1 + 100);
        if (uVar8 < *(uint *)(param_1 + 0x60)) {
          _invalid_parameter_noinfo();
        }
        uVar10 = *(uint *)(param_1 + 0x60);
        if (*(uint *)(param_1 + 100) < uVar10) {
          _invalid_parameter_noinfo();
        }
        local_5c.dwLowDateTime = uVar9;
        local_5c.dwHighDateTime = uVar10;
        puVar6 = (undefined4 *)FUN_0086095a(&local_40,param_3);
        FUN_00861936(*puVar6,puVar6[1],uVar9,uVar8,local_60);
        iVar7 = *(int *)(param_1 + 0x60);
        *(int *)(param_1 + 0x60) = local_4c;
        uVar2 = *(undefined4 *)(param_1 + 100);
        *(undefined4 *)(param_1 + 100) = local_48;
        uVar3 = *(undefined4 *)(param_1 + 0x68);
        *(undefined4 *)(param_1 + 0x68) = local_44;
        local_4 = local_4 & 0xffffff00;
        if (iVar7 != 0) {
          local_4c = iVar7;
          local_48 = uVar2;
          local_44 = uVar3;
                    /* WARNING: Subroutine does not return */
          FUN_00862d11(iVar7);
        }
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
      }
      if (local_54 != (int *)0x0) {
        *local_54 = param_3;
      }
      local_4 = 0xffffffff;
      local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
  }
LAB_00861f9a:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

