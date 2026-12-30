// FUN_00852701 at 00852701

void __fastcall FUN_00852701(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *local_3c;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d32a8;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_3c;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffbc;
  ExceptionList = &local_c;
  local_34 = (int *)FUN_00862cee(0x70);
  local_4 = 0;
  local_3c = local_34;
  if (local_34 == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    FUN_008619b3(uVar2);
    local_34[0x1b] = 0;
    *local_34 = (int)RefCountedXAlloc<class_TickerClient>::vftable;
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_TickerClient,class_TickerClient>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30);
  }
  local_4 = 1;
  iVar3 = FUN_00861fcc();
  if (iVar3 < 0) {
    local_4 = 0xffffffff;
    local_38 = Ref<class_TickerClient,class_TickerClient>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
  }
  else {
    piVar1 = *(int **)(param_1 + 0x2c8);
    *(int **)(param_1 + 0x2c8) = local_34;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)(param_1 + 0x2cc);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0x2cc);
    }
    local_4 = 0xffffffff;
    local_38 = Ref<class_TickerClient,class_TickerClient>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

