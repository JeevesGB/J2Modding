// thunk_FUN_00844e1e at 0083e535

void __fastcall thunk_FUN_00844e1e(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_009d235e;
  pvStack_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &pvStack_c;
  *param_1 = ServerMessage::vftable;
  param_1[3] = ServerMessage::vftable;
  param_1[4] = ServerMessage::vftable;
  uStack_4 = 0;
  if (param_1[0xd] != 0) {
    if (*(char *)(param_1 + 0xb) != '\0') {
      FUN_00847558(uVar2);
    }
    piVar1 = (int *)param_1[0xd];
    param_1[0xd] = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0xe);
    }
    if ((param_1[0xd] != 0) && (*(char *)(param_1 + 0xb) != '\0')) {
      FUN_0084527c();
    }
  }
  uStack_4 = 0xffffffff;
  param_1[0xc] = Ref<class_TSConnection,class_IByteSource>::vftable;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))(param_1 + 0xe);
  }
  ExceptionList = pvStack_c;
  return;
}

