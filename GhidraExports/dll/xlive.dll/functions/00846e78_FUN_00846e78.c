// FUN_00846e78 at 00846e78

void __fastcall FUN_00846e78(int param_1)

{
  int *piVar1;
  void **ppvVar2;
  uint uVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2578;
  local_c = ExceptionList;
  uVar3 = DAT_00a647e0 ^ (uint)&stack0xffffffb0;
  ppvVar2 = &local_c;
  if (*(char *)(param_1 + 0x34) != '\0') {
    iVar4 = *(int *)(param_1 + 0x404);
    while ((ExceptionList = ppvVar2, ppvVar2 = ExceptionList, iVar4 != 0 &&
           (iVar4 = FUN_0084671b(uVar3), ppvVar2 = ExceptionList, iVar4 == 3))) {
      iVar4 = *(int *)(param_1 + 0x404);
    }
  }
  ExceptionList = ppvVar2;
  FUN_0084608d();
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  *(undefined4 *)(param_1 + 0x3d4) = 0;
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  *(undefined4 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  local_4 = 4;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  FUN_00846d43();
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3a8) + 0x24))(param_1);
    piVar1 = *(int **)(param_1 + 0x3a8);
    *(undefined4 *)(param_1 + 0x3a8) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(param_1 + 0x3ac);
    }
  }
  FUN_0085bdca();
  FUN_008469fc();
  local_4._0_1_ = 2;
  FUN_0084156d();
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0084156d();
  local_4 = 0xffffffff;
  FUN_0084156d();
  ExceptionList = local_c;
  return;
}

