// FUN_00841623 at 00841623

void FUN_00841623(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 local_6c;
  undefined4 local_68;
  int *local_64;
  undefined **local_60;
  int *local_5c;
  undefined1 local_58 [32];
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d209e;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_6c;
  ExceptionList = &local_c;
  local_6c = param_3;
  local_68 = param_2;
  cVar1 = FUN_00842441(DAT_00a647e0 ^ (uint)&stack0xffffff84);
  if (cVar1 == '\0') {
    local_34 = (int *)FUN_00862cee(0xc);
    if (local_34 == (int *)0x0) {
      local_34 = (int *)0x0;
    }
    else {
      local_34[2] = 0;
      *local_34 = (int)RefCountedXAlloc<class_TestLspProvider>::vftable;
    }
    local_38 = Ref<class_TestLspProvider,class_TestLspProvider>::vftable;
    local_30[0] = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)(local_30);
    }
    local_4 = 2;
    if (local_34 == (int *)0x0) goto LAB_00841817;
    uVar3 = FUN_00842438();
    iVar2 = FUN_00864401(uVar3);
    if (iVar2 < 0) {
      local_4 = 0xffffffff;
      local_38 = Ref<class_TestLspProvider,class_TestLspProvider>::vftable;
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))(local_30);
      }
      goto LAB_00841817;
    }
    FUN_00840b75(local_34);
    local_4 = 0xffffffff;
    local_38 = Ref<class_TestLspProvider,class_TestLspProvider>::vftable;
    if (local_34 == (int *)0x0) goto LAB_00841817;
    puVar4 = local_30;
    piVar5 = local_34;
  }
  else {
    local_5c = (int *)FUN_00862cee(0x94);
    local_4 = 0;
    local_64 = local_5c;
    if (local_5c == (int *)0x0) {
      local_5c = (int *)0x0;
    }
    else {
      FUN_00862d34();
      local_5c[0x24] = 0;
      *local_5c = (int)RefCountedXAlloc<class_LspV2Provider>::vftable;
      local_5c[1] = (int)RefCountedXAlloc<class_LspV2Provider>::vftable;
    }
    local_4 = 0xffffffff;
    local_60 = Ref<class_LspV2Provider,class_ILspProvider>::vftable;
    local_58[0] = 0;
    if (local_5c != (int *)0x0) {
      (**(code **)*local_5c)(local_58);
    }
    local_4 = 1;
    if (local_5c == (int *)0x0) goto LAB_00841817;
    iVar2 = FUN_00862ddb(local_68);
    if (iVar2 < 0) {
      local_4 = 0xffffffff;
      local_60 = Ref<class_LspV2Provider,class_ILspProvider>::vftable;
      if (local_5c != (int *)0x0) {
        (**(code **)(*local_5c + 4))(local_58);
      }
      goto LAB_00841817;
    }
    FUN_00840b75(local_5c);
    local_4 = 0xffffffff;
    local_60 = Ref<class_LspV2Provider,class_ILspProvider>::vftable;
    if (local_5c == (int *)0x0) goto LAB_00841817;
    puVar4 = local_58;
    piVar5 = local_5c;
  }
  local_4 = 0xffffffff;
  (**(code **)(*piVar5 + 4))(puVar4);
LAB_00841817:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

