// FUN_008644bb at 008644bb

void __thiscall
FUN_008644bb(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  ulong uVar3;
  int *local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d49e5;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_3c;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffb8;
  ExceptionList = &local_c;
  if (param_2 != (char *)0x0) {
    uVar3 = inet_addr(param_2);
    if ((uVar3 != 0xffffffff) && (uVar3 != 0)) goto LAB_0086450f;
  }
  uVar3 = *(ulong *)(param_1 + 4);
LAB_0086450f:
  local_34 = (int *)FUN_00862cee(0x210);
  local_4 = 0;
  local_3c = local_34;
  if (local_34 == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    FUN_008651ce(uVar2);
    local_34[0x83] = 0;
    *local_34 = (int)RefCountedXAlloc<class_SocketData>::vftable;
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_SocketData,class_SocketData>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30);
  }
  local_4 = 1;
  FUN_00865176(uVar3);
  piVar1 = *(int **)(param_5 + 4);
  *(int **)(param_5 + 4) = local_34;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(param_5 + 8);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_5 + 8);
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_SocketData,class_SocketData>::vftable;
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))(local_30);
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

