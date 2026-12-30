// FUN_00845d6e at 00845d6e

undefined4 * __thiscall
FUN_00845d6e(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2421;
  local_c = ExceptionList;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffffe4;
  ExceptionList = &local_c;
  puVar1 = param_1 + 2;
  *param_1 = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  param_1[1] = 0;
  FUN_00842732(puVar1,0x20,"Segment.m_pOwner");
  piVar2 = (int *)param_1[1];
  local_4 = 0;
  param_1[1] = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(puVar1,uVar3);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(puVar1);
  }
  param_1[10] = param_3;
  param_1[0xb] = param_4;
  ExceptionList = local_c;
  return param_1;
}

