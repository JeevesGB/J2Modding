// thunk_FUN_0085a65c at 00840db7

void __fastcall thunk_FUN_0085a65c(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  puStack_8 = &LAB_009d412f;
  pvStack_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &pvStack_c;
  *param_1 = ProtocolQueue::vftable;
  uStack_4 = 1;
  if (param_1[3] != 0) {
    if (*(char *)(param_1 + 0x11) == '\0') {
      FUN_0084527c(uVar2);
    }
    FUN_00847558();
    piVar1 = (int *)param_1[3];
    param_1[3] = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 4);
    }
    if ((param_1[3] != 0) && (*(char *)(param_1 + 0x11) != '\0')) {
      FUN_0084527c();
    }
  }
  uStack_4 = uStack_4 & 0xffffff00;
  FUN_0084156d();
  uStack_4 = 0xffffffff;
  param_1[2] = Ref<class_TSConnection,class_IByteSource>::vftable;
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))(param_1 + 4);
  }
  ExceptionList = pvStack_c;
  return;
}

