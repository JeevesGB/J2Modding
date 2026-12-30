// FUN_0084c1cf at 0084c1cf

int __thiscall FUN_0084c1cf(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2b78;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0084bcd3(param_2,0,0xffffffff);
  *(undefined ***)(param_1 + 0x1c) = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
  puVar1 = *(undefined4 **)(param_3 + 4);
  local_4 = 0;
  *(undefined4 **)(param_1 + 0x20) = puVar1;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((undefined1 *)(param_1 + 0x24),uVar2);
  }
  ExceptionList = local_c;
  return param_1;
}

