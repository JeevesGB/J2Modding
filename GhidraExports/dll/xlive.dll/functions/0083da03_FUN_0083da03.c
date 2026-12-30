// FUN_0083da03 at 0083da03

void FUN_0083da03(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d1e15;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffc0;
  ExceptionList = &local_c;
  local_38 = Ref<class_IClientTransport,class_IPumpable>::vftable;
  local_34 = (int *)0x0;
  local_30[0] = 0;
  local_4 = 0;
  iVar2 = FUN_0083d780(param_1,param_2,param_3,0,0,param_5,0,param_4,0,&local_38);
  if (iVar2 < 0) {
    local_4 = 0xffffffff;
    local_38 = Ref<class_IClientTransport,class_IPumpable>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
  }
  else {
    uVar3 = FUN_0084072c(local_34);
    *param_6 = uVar3;
    local_4 = 0xffffffff;
    local_38 = Ref<class_IClientTransport,class_IPumpable>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30,uVar1);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

