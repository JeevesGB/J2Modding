// FUN_00844e1e at 00844e1e

void __fastcall FUN_00844e1e(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d235e;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = ServerMessage::vftable;
  param_1[3] = ServerMessage::vftable;
  param_1[4] = ServerMessage::vftable;
  local_4 = 0;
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
  local_4 = 0xffffffff;
  param_1[0xc] = Ref<class_TSConnection,class_IByteSource>::vftable;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))(param_1 + 0xe);
  }
  ExceptionList = local_c;
  return;
}

