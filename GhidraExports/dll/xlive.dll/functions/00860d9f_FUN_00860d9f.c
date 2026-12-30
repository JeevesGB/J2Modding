// FUN_00860d9f at 00860d9f

void __fastcall FUN_00860d9f(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_44 [3];
  char cStack_41;
  int iStack_40;
  uint uStack_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d45b6;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)auStack_44;
  ExceptionList = &local_c;
  if ((-1 < *(int *)(param_1 + 0x2c)) &&
     ((*(int *)(param_1 + 8) == 0 ||
      (iVar3 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 8))
                         (DAT_00a647e0 ^ (uint)&stack0xffffffac), -1 < iVar3)))) {
    local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
    local_34 = (int *)0x0;
    local_30[0] = 0;
    local_4 = 0;
    FUN_00860a02(&local_38);
    cStack_41 = '\0';
    iVar3 = FUN_0085fb00(&cStack_41);
    if (iVar3 < 0) {
      *(int *)(param_1 + 0x2c) = iVar3;
      local_4 = 0xffffffff;
      local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
    else {
      if (cStack_41 != '\0') {
        FUN_00860aaa(&iStack_40);
        uVar5 = uStack_3c;
        iVar3 = iStack_40;
        while( true ) {
          uVar1 = *(uint *)(param_1 + 100);
          if (uVar1 < *(uint *)(param_1 + 0x60)) {
            _invalid_parameter_noinfo();
          }
          if ((iVar3 == 0) || (iVar3 != param_1 + 0x5c)) {
            _invalid_parameter_noinfo();
          }
          if (uVar5 == uVar1) break;
          if (iVar3 == 0) {
            _invalid_parameter_noinfo();
          }
          if (*(uint *)(iVar3 + 8) <= uVar5) {
            _invalid_parameter_noinfo();
          }
          cVar2 = FUN_0085fb97(uVar5);
          if (cVar2 == '\0') {
            piVar4 = (int *)FUN_00860d54(&iStack_40,iVar3,uVar5);
            iVar3 = *piVar4;
            uVar5 = piVar4[1];
          }
          else {
            if (*(uint *)(iVar3 + 8) <= uVar5) {
              _invalid_parameter_noinfo();
            }
            uVar5 = uVar5 + 0x1050;
          }
        }
      }
      local_4 = 0xffffffff;
      local_38 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

