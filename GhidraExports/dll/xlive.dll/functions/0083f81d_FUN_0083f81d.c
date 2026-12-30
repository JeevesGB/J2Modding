// FUN_0083f81d at 0083f81d

int FUN_0083f81d(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d1f99;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  puVar3 = (undefined4 *)FUN_00862cee(0x1a0);
  local_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00844e0d(uVar2);
    puVar3[4] = Ref<class_TSConnection,class_IByteSource>::vftable;
    puVar3[5] = 0;
    *(undefined1 *)(puVar3 + 6) = 0;
    puVar3[0x67] = 0;
    *puVar3 = RefCountedXAlloc<class_Protocol>::vftable;
    puVar3[3] = RefCountedXAlloc<class_Protocol>::vftable;
  }
  local_4 = 0xffffffff;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = puVar3 + 3;
  }
  piVar1 = *(int **)(param_1 + 4);
  *(undefined4 **)(param_1 + 4) = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(param_1 + 8);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 8);
  }
  ExceptionList = local_c;
  return (-(uint)(*(int *)(param_1 + 4) != 0) & 0x7faffffe) + 0x80500002;
}

