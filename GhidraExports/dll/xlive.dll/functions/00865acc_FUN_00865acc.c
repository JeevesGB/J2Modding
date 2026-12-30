// FUN_00865acc at 00865acc

void FUN_00865acc(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined *puStack_20;
  int iStack_1c;
  undefined **local_18;
  undefined **local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3482;
  local_c = ExceptionList;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffffd8;
  ExceptionList = &local_c;
  param_1 = (int *)param_1[3];
  local_18 = LockRef::vftable;
  local_14 = &PTR_vftable_00a66410;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a66414);
  local_10 = 1;
  local_4 = 0;
  if (piVar2[2] == 0) {
    (**(code **)(*piVar2 + 0x2c))(1,uVar3);
    FUN_008654f2(&puStack_20,&param_1);
    iVar1 = DAT_00a71990;
    if ((puStack_20 == (undefined *)0x0) || (puStack_20 != &DAT_00a7198c)) {
      _invalid_parameter_noinfo();
    }
    if (iStack_1c != iVar1) {
      FUN_0086555b(&puStack_20,puStack_20,iStack_1c);
    }
  }
  FUN_00845b6b();
  ExceptionList = local_c;
  return;
}

