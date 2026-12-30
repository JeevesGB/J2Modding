// FUN_0084d36e at 0084d36e

void __fastcall FUN_0084d36e(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int local_44;
  int local_40;
  int iStack_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2d1c;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_44;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb0;
  ExceptionList = &local_c;
  local_44 = 0;
  local_40 = 0;
  iVar2 = FUN_0084a37e(*(undefined4 *)(param_1 + 0x158),*(undefined4 *)(param_1 + 0xc4),
                       *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xc),&local_44,
                       *(undefined1 *)(param_1 + 0x111));
  if ((-1 < iVar2) && (*(char *)(param_1 + 0x110) != '\0')) {
    if (*(uint *)(param_1 + 0x10c) < 0x10) {
      iVar2 = param_1 + 0xf8;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xf8);
    }
    FUN_0084d2ea(iVar2,uVar1);
    local_34 = (int *)FUN_0084c3ab(iVar2);
    local_38 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
    local_30[0] = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)(local_30);
    }
    local_4 = 0;
    if (local_34 == (int *)0x0) {
      iStack_3c = FUN_00862cee(0x50);
      local_4._0_1_ = 1;
      if (iStack_3c == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_0084af37();
      }
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00840b75(uVar3);
      FUN_0084a50b(*(undefined4 *)(param_1 + 0x158),local_44,local_40);
      if (*(uint *)(param_1 + 0x10c) < 0x10) {
        param_1 = param_1 + 0xf8;
      }
      else {
        param_1 = *(int *)(param_1 + 0xf8);
      }
      piVar4 = local_34;
      FUN_0084d2ea(param_1,local_34);
      FUN_0084d148(param_1,piVar4);
    }
    else {
      local_34[0x10] = local_44;
      local_34[0x11] = local_40;
      FUN_0085b7fb();
      FUN_0084a54b(*(undefined4 *)(param_1 + 0x158));
    }
    local_4 = 0xffffffff;
    local_38 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

