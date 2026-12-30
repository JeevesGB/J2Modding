// FUN_0084ee2e at 0084ee2e

void __fastcall FUN_0084ee2e(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined **ppuStack_3c;
  undefined4 *puStack_38;
  undefined1 auStack_34 [36];
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d2ec7;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_00a647e0 ^ (uint)&ppuStack_3c);
  ExceptionList = &local_c;
  (**(code **)(*DAT_00a63f48 + 0x74))(7,DAT_00a647e0 ^ (uint)&stack0xffffffb8);
  iVar1 = *(int *)(param_1 + 0xe8);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x40))(*(undefined4 *)(iVar1 + 0x3c),0,0);
    iVar1 = *(int *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xe8) = 0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x10) + 4))(param_1 + 0xec);
    }
  }
  FUN_0084ecd5();
  uVar3 = FUN_00844f92();
  FUN_0083eee0(param_1 + 0xc,uVar3);
  puStack_38 = (undefined4 *)FUN_00862cee(0x414);
  puStack_8 = (undefined1 *)0x0;
  if (puStack_38 == (undefined4 *)0x0) {
    puStack_38 = (undefined4 *)0x0;
  }
  else {
    FUN_00844e0d();
    puStack_38[0x104] = 0;
    *puStack_38 = RefCountedXAlloc<class_DiscardReceiver>::vftable;
    puStack_38[3] = RefCountedXAlloc<class_DiscardReceiver>::vftable;
  }
  puStack_8 = (undefined1 *)0xffffffff;
  ppuStack_3c = Ref<class_DiscardReceiver,class_IByteReceiver>::vftable;
  auStack_34[0] = 0;
  if (puStack_38 != (undefined4 *)0x0) {
    (**(code **)puStack_38[3])(auStack_34);
  }
  puStack_8 = (undefined1 *)0x1;
  if (puStack_38 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = puStack_38 + 3;
  }
  piVar2 = *(int **)(param_1 + 0xc0);
  *(undefined4 **)(param_1 + 0xc0) = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)*puVar4)(param_1 + 0xc4);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(param_1 + 0xc4);
  }
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(param_1 + 0x14) < 0)) {
    FUN_00847501(0,&DAT_004365b0);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  ppuStack_3c = Ref<class_DiscardReceiver,class_IByteReceiver>::vftable;
  if (puStack_38 != (undefined4 *)0x0) {
    (**(code **)(puStack_38[3] + 4))(auStack_34);
  }
  ExceptionList = local_10;
  FUN_0045228a();
  return;
}

