// FUN_0084f6b6 at 0084f6b6

undefined4 __thiscall
FUN_0084f6b6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *unaff_EBX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2f93;
  local_c = ExceptionList;
  uVar4 = DAT_00a647e0 ^ (uint)&stack0xffffffe8;
  ExceptionList = &local_c;
  FUN_0084514c(param_2,param_3);
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_00844cc6(&DAT_004365b0);
  puVar5 = (undefined4 *)FUN_00862cee(0x78);
  local_4 = 0;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_0084ec58(uVar4);
    puVar5[0x1d] = 0;
    *puVar5 = RefCountedXAlloc<class_CallbackReceiver>::vftable;
    puVar5[3] = RefCountedXAlloc<class_CallbackReceiver>::vftable;
    puVar5[4] = RefCountedXAlloc<class_CallbackReceiver>::vftable;
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  local_4 = 0xffffffff;
  *(undefined4 **)(param_1 + 0xe8) = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)puVar5[4])(param_1 + 0xec);
  }
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x10) + 4))(param_1 + 0xec);
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  if (iVar1 == 0) {
    ExceptionList = local_c;
    return 0x80500002;
  }
  *(undefined4 *)(iVar1 + 0x40) = param_4;
  *(undefined4 *)(iVar1 + 0x3c) = param_5;
  iVar2 = *(int *)(iVar1 + 0x18);
  *(int *)(iVar1 + 0x18) = param_1;
  (*(code *)**(undefined4 **)(param_1 + 0xc))(iVar1 + 0x1c);
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 0xc) + 4))(iVar1 + 0x1c);
  }
  if (*(int *)(param_1 + 0xe8) == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0xe8) + 0x10);
  }
  piVar3 = *(int **)(param_1 + 0xc0);
  *(undefined4 **)(param_1 + 0xc0) = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(param_1 + 0xc4);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))(param_1 + 0xc4);
  }
  ExceptionList = unaff_EBX;
  return 0;
}

