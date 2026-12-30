// FUN_0086350b at 0086350b

void __thiscall
FUN_0086350b(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  LPCRITICAL_SECTION p_Var4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_2ac [4];
  int local_2a8;
  int local_2a4;
  undefined4 local_2a0;
  int local_29c;
  int *local_298;
  undefined **local_294;
  int local_290;
  int local_28c;
  int local_288;
  undefined **local_284;
  int *local_280;
  undefined1 local_27c [32];
  undefined **local_25c;
  int *local_258;
  undefined1 local_254 [32];
  undefined1 local_234 [32];
  char local_214 [516];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d48da;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)local_2ac;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xfffffd44;
  ExceptionList = &local_c;
  local_298 = param_3;
  local_290 = param_1 + 8;
  local_288 = param_5;
  local_294 = LockRef::vftable;
  if (local_290 == 0) {
    p_Var4 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var4 = (LPCRITICAL_SECTION)(param_1 + 0xc);
  }
  EnterCriticalSection(p_Var4);
  local_28c = 1;
  iVar7 = *(int *)(param_1 + 0x8c);
  local_2a8 = 0;
  local_2a4 = 0;
  local_2a0 = 0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  local_29c = 0;
  if (0 < *(int *)(param_1 + 0x68)) {
    do {
      iVar6 = local_29c;
      sprintf_s(local_214,0x201,"%hs",local_29c * 0xd0 + 8 + iVar7,uVar3);
      _strlwr_s(local_214,0x201);
      cVar2 = FUN_008638ac(local_298,local_214);
      if (cVar2 != '\0') {
        FUN_008634a2(&local_29c);
      }
      local_29c = iVar6 + 1;
    } while (local_29c < *(int *)(param_1 + 0x68));
    if ((local_2a8 != 0) && (uVar3 = local_2a4 - local_2a8 >> 2, uVar3 != 0)) {
      DVar5 = GetTickCount();
      uVar3 = DVar5 % uVar3;
      if ((local_2a8 == 0) || ((uint)(local_2a4 - local_2a8 >> 2) <= uVar3)) {
        _invalid_parameter_noinfo();
      }
      local_284 = Ref<class_SecureV2Address,class_SecureV2Address>::vftable;
      local_280 = (int *)0x0;
      local_27c[0] = 0;
      iVar6 = *(int *)(local_2a8 + uVar3 * 4) * 0xd0;
      puVar1 = (undefined4 *)(iVar6 + iVar7);
      local_4._0_1_ = 2;
      iVar7 = FUN_00865c79(*(undefined4 *)(iVar6 + iVar7),param_4,*(undefined4 *)(param_1 + 0x2c),
                           &local_284);
      if (iVar7 == 0) {
        FUN_004d3b65(*puVar1,local_234,0x20);
        local_258 = (int *)FUN_00862cee(0x43c);
        local_4._0_1_ = 3;
        local_298 = local_258;
        if (local_258 == (int *)0x0) {
          local_258 = (int *)0x0;
        }
        else {
          FUN_00865084();
          local_258[0x10e] = 0;
          *local_258 = (int)RefCountedXAlloc<class_SecureSocketData>::vftable;
        }
        local_4._0_1_ = 2;
        local_25c = Ref<class_SecureSocketData,class_SecureSocketData>::vftable;
        local_254[0] = 0;
        if (local_258 != (int *)0x0) {
          (**(code **)*local_258)(local_254);
        }
        local_4 = CONCAT31(local_4._1_3_,4);
        if (local_280 == (int *)0x0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = local_280 + 1;
        }
        FUN_008650b4(puVar1 + 2,local_234,piVar8);
        iVar7 = local_288;
        piVar8 = *(int **)(local_288 + 4);
        *(int **)(local_288 + 4) = local_258;
        if (local_258 != (int *)0x0) {
          (**(code **)*local_258)(local_288 + 8);
        }
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))(iVar7 + 8);
        }
        local_4._0_1_ = 2;
        local_25c = Ref<class_SecureSocketData,class_SecureSocketData>::vftable;
        if (local_258 != (int *)0x0) {
          (**(code **)(*local_258 + 4))(local_254);
        }
        local_4._0_1_ = 1;
        local_284 = Ref<class_SecureV2Address,class_SecureV2Address>::vftable;
        if (local_280 != (int *)0x0) {
          (**(code **)(*local_280 + 4))(local_27c);
        }
        local_4 = (uint)local_4._1_3_ << 8;
        if (local_2a8 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00862d11(local_2a8);
        }
        local_2a8 = 0;
        local_2a4 = 0;
        local_2a0 = 0;
        FUN_00845b6b();
      }
      else {
        local_4._0_1_ = 1;
        local_284 = Ref<class_SecureV2Address,class_SecureV2Address>::vftable;
        if (local_280 != (int *)0x0) {
          (**(code **)(*local_280 + 4))(local_27c);
        }
        local_4 = (uint)local_4._1_3_ << 8;
        if (local_2a8 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00862d11(local_2a8);
        }
        local_2a8 = 0;
        local_2a4 = 0;
        local_2a0 = 0;
        FUN_00845b6b();
      }
      goto LAB_00863882;
    }
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_2a8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(local_2a8);
  }
  local_2a8 = 0;
  local_2a4 = 0;
  local_2a0 = 0;
  do {
    if (local_290 == 0) {
      p_Var4 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      p_Var4 = (LPCRITICAL_SECTION)(local_290 + 4);
    }
    LeaveCriticalSection(p_Var4);
    local_28c = local_28c + -1;
  } while (0 < local_28c);
LAB_00863882:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

