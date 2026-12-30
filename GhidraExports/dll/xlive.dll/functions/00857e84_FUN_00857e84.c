// FUN_00857e84 at 00857e84

void __thiscall
FUN_00857e84(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9,int param_10,
            undefined4 *param_11)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort uVar8;
  int *piVar9;
  undefined ***pppuVar10;
  int *local_ec;
  int *local_e8;
  int iStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int iStack_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined **local_c0;
  int *local_bc;
  undefined1 local_b8 [32];
  undefined1 auStack_98 [4];
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined **ppuStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [36];
  int *piStack_34;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d37b4;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_ec;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff04;
  ExceptionList = &local_c;
  local_c8 = param_3;
  local_c4 = param_6;
  local_d0 = param_4;
  local_dc = param_9;
  local_cc = param_5;
  local_e0 = param_7;
  local_ec = param_8;
  local_d4 = param_10;
  if ((*(int *)(param_1 + 0x314) == 1) || (*(int *)(param_1 + 0x314) == 2)) goto LAB_0085844f;
  local_bc = (int *)FUN_00862cee(0x34);
  local_4 = 0;
  local_e8 = local_bc;
  if (local_bc == (int *)0x0) {
    local_bc = (int *)0x0;
  }
  else {
    FUN_008621ea(uVar2);
    local_bc[0xc] = 0;
    *local_bc = (int)RefCountedXAlloc<class_BasicLogger>::vftable;
  }
  local_4 = 0xffffffff;
  local_c0 = Ref<class_BasicLogger,class_BasicLogger>::vftable;
  local_b8[0] = 0;
  if (local_bc != (int *)0x0) {
    (**(code **)*local_bc)(local_b8);
  }
  local_4 = 1;
  if (local_bc == (int *)0x0) goto LAB_0085844f;
  FUN_008621ae(0);
  if (param_11 == (undefined4 *)0x0) {
    FUN_00842445(local_bc);
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = *param_11;
    *(undefined4 *)(param_1 + 0x48) = param_11[1];
    *(undefined4 *)(param_1 + 0x4c) = param_11[2];
    *(undefined4 *)(param_1 + 0x50) = param_11[3];
  }
  FUN_008621ae(*(undefined4 *)(param_1 + 0x50));
  if (*(int *)(param_1 + 0x4c) == 0) {
    piVar9 = local_ec;
    if (local_ec == (int *)0x0) {
      piVar9 = local_bc;
    }
LAB_008580ed:
    FUN_00840b75(piVar9);
  }
  else {
    if (*(int *)(param_1 + 0x4c) != 2) {
      FUN_008621b8(local_ec);
      piVar9 = local_bc;
      goto LAB_008580ed;
    }
    local_e8 = (int *)FUN_00862cee(0x158);
    local_4._0_1_ = 2;
    if (local_e8 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00851dce();
    }
    local_4._0_1_ = 1;
    FUN_00850eb9(uVar3);
    local_4._0_1_ = 3;
    if (piStack_34 == (int *)0x0) {
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00850ee0();
      local_4 = 0xffffffff;
      FUN_00850e9e();
      goto LAB_0085844f;
    }
    (**(code **)(*piStack_34 + 0x30))("XtsClient.log",*(undefined4 *)(param_1 + 0x50));
    FUN_008621b8(local_ec);
    FUN_00840b75(piStack_34);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00850ee0();
  }
  iVar6 = param_1 + 4;
  FUN_0083e568(iVar6);
  FUN_008426e8();
  local_4 = CONCAT31(local_4._1_3_,4);
  if (local_c8 == 0) {
    FUN_00842465(iVar6);
  }
  else {
    FUN_00856dde(local_c8);
  }
  FUN_0083e568(iVar6);
  FUN_0084241c(iVar6);
  FUN_0083e568(iVar6);
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0xff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x34) = param_2;
  *(undefined1 *)(param_1 + 0x22c) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  DVar4 = GetTickCount();
  *(DWORD *)(param_1 + 0x260) = DVar4;
  *(undefined4 *)(param_1 + 0x268) = 0;
  if (local_d4 == 0) {
    iVar5 = FUN_00841bb8(auStack_98,param_1 + 0x1ec);
    if (iVar5 < 0) {
      FUN_0083dbc9();
      local_4 = 0xffffffff;
      FUN_00850e9e();
      goto LAB_0085844f;
    }
  }
  else {
    FUN_00856e22(local_d4);
  }
  FUN_00840b75(local_cc);
  FUN_00840b75(local_d0);
  if (*(int *)(param_1 + 0xb4) == 0) {
    if (*(int *)(param_1 + 0x68) == 0) {
      iVar6 = FUN_008423ca(auStack_98,iVar6,param_1 + 100,param_1 + 0xb0);
      if (iVar6 < 0) {
        FUN_0083dbc9();
        local_4 = 0xffffffff;
        FUN_00850e9e();
        goto LAB_0085844f;
      }
LAB_0085826f:
      FUN_00840b75(local_c4);
      FUN_00840b75(local_e0);
      FUN_00840b75(local_dc);
      if (*(int *)(param_1 + 0x1c8) == 0) {
        puVar7 = (undefined4 *)FUN_00862cee(8);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          puVar7[1] = 0;
          *puVar7 = RefCountedXAlloc<class_XtsProtocolFactory>::vftable;
        }
        FUN_00840b75(puVar7);
        if (*(int *)(param_1 + 0x1c8) == 0) {
          FUN_0083dbc9();
          local_4 = 0xffffffff;
          FUN_00850e9e();
          goto LAB_0085844f;
        }
      }
      iStack_e4 = **(int **)(param_1 + 0x1f0);
      local_e8 = (int *)(param_1 + 0x1ec);
      while( true ) {
        iVar6 = iStack_e4;
        piVar9 = local_e8;
        iStack_d8 = *(int *)(param_1 + 0x1f0);
        if ((local_e8 == (int *)0x0) || (local_e8 != (int *)(param_1 + 0x1ec))) {
          _invalid_parameter_noinfo();
        }
        if (iVar6 == iStack_d8) break;
        if (piVar9 == (int *)0x0) {
          _invalid_parameter_noinfo();
        }
        if (iVar6 == piVar9[1]) {
          _invalid_parameter_noinfo();
        }
        FUN_00859f2f(0);
        if (iVar6 == piVar9[1]) {
          _invalid_parameter_noinfo();
        }
        FUN_00859cb8(0);
        FUN_00851453();
      }
      uVar8 = 0;
      do {
        ppuStack_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
        piStack_5c = (int *)0x0;
        auStack_58[0] = 0;
        pppuVar10 = &ppuStack_60;
        local_4._0_1_ = 5;
        sVar1 = FUN_0084243c(pppuVar10);
        FUN_00855d1d(sVar1 + uVar8,pppuVar10);
        local_4 = CONCAT31(local_4._1_3_,4);
        ppuStack_60 = Ref<class_ConnectionData,class_ConnectionData>::vftable;
        if (piStack_5c != (int *)0x0) {
          (**(code **)(*piStack_5c + 4))(auStack_58);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 2);
      (**(code **)(**(int **)(param_1 + 0xb4) + 0xc))(param_1 + 0xc);
      *(undefined4 *)(param_1 + 0x314) = 1;
      if (iStack_94 != 0) {
        FUN_005431b5(iStack_94);
      }
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      local_4 = 0xffffffff;
      local_c0 = Ref<class_BasicLogger,class_BasicLogger>::vftable;
      if (local_bc != (int *)0x0) {
        (**(code **)(*local_bc + 4))(local_b8);
      }
      goto LAB_0085844f;
    }
  }
  else if (*(int *)(param_1 + 0x68) != 0) goto LAB_0085826f;
  FUN_0083dbc9();
  local_4 = 0xffffffff;
  FUN_00850e9e();
LAB_0085844f:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

