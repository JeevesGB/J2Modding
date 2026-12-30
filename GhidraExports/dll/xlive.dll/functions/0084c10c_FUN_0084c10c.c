// FUN_0084c10c at 0084c10c

int __thiscall FUN_0084c10c(int param_1,int param_2)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2bcc;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0084bcd3(param_2,0,0xffffffff);
  *(undefined ***)(param_1 + 0x1c) = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  local_4 = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x20))((undefined1 *)(param_1 + 0x24),uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}

