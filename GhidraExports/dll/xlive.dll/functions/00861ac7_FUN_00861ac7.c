// FUN_00861ac7 at 00861ac7

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00861ac7(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined1 local_20e0 [8];
  undefined **local_20d8;
  int *local_20d4;
  undefined1 local_20d0 [32];
  undefined4 local_20b0;
  undefined4 local_20ac;
  undefined1 local_20a8 [4168];
  undefined1 local_1060 [4176];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4730;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)local_20e0;
  ExceptionList = &local_c;
  local_20b0 = 0;
  local_20ac = 0;
  memset(local_20a8,0,0x1048);
  FUN_0086025e(param_2,&local_20b0);
  FUN_0085f9cb(&local_20b0);
  local_20d8 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
  local_20d4 = (int *)0x0;
  local_20d0[0] = 0;
  local_4 = 0;
  FUN_00860a02(&local_20d8);
  piVar2 = local_20d4;
  if ((char)local_20d4[1] == '\0') {
    if (local_20d4[2] == 0) {
      FUN_00862c43(0xffffffff,1,0,0x80,local_20d4 + 3,local_20d4 + 4,local_20d4 + 0x8184,0,
                   local_20d4 + 2);
    }
LAB_00861b9f:
    if ((*(int *)(param_1 + 0x60) != 0) &&
       (199 < (uint)((*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0x1050))) {
      uVar1 = *(uint *)(param_1 + 0x60);
      if (*(uint *)(param_1 + 100) < uVar1) {
        _invalid_parameter_noinfo();
      }
      FUN_00860d54(local_20e0,param_1 + 0x5c,uVar1);
    }
    FUN_00861a27(local_1060);
    local_4 = 0xffffffff;
    local_20d8 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
    if (local_20d4 == (int *)0x0) goto LAB_00861c17;
    iVar4 = *local_20d4;
  }
  else {
    cVar3 = FUN_0085fb97(local_1060);
    if (cVar3 != '\0') goto LAB_00861b9f;
    iVar4 = *piVar2;
  }
  local_4 = 0xffffffff;
  local_20d8 = Ref<class_TickerStringTable,class_TickerStringTable>::vftable;
  (**(code **)(iVar4 + 4))(local_20d0);
LAB_00861c17:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

