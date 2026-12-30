// FUN_00846678 at 00846678

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00846678(undefined4 param_1,int *param_2)

{
  int *piStack_34;
  undefined1 auStack_30 [28];
  void *pvStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d24a2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  (**(code **)(*param_2 + 0xc))(param_1,DAT_00a647e0 ^ (uint)&stack0xffffffc4);
  piStack_34 = param_2;
  auStack_30[0] = 0;
  (**(code **)*param_2)(auStack_30);
  local_c = (void *)0x0;
  FUN_00846579(&stack0xffffffc4);
  local_c = (void *)0xffffffff;
  (*FUN_00845480)(&piStack_34);
  ExceptionList = pvStack_14;
  return;
}

