// FUN_008ac413 at 008ac413

undefined4 __thiscall FUN_008ac413(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_2;
  uVar2 = 0;
  if (iVar1 == 1) {
    uVar2 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),5,100);
  }
  else {
    if (iVar1 == 2) {
      FUN_008aafc5();
      FUN_00939cff(**(undefined4 **)(param_1 + 0x34),0);
      FUN_00942c3e(**(undefined4 **)(param_1 + 0x34),0);
      return 0;
    }
    if (iVar1 != 3) {
      return 0;
    }
  }
  iVar1 = FUN_008abf9e();
  if (iVar1 != 0) {
    FUN_008a5ad7(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8));
  }
  FUN_008aaf9a();
  FUN_008ab933();
  FUN_008ab9e2();
  FUN_008ab17b();
  FUN_008abea8();
  return uVar2;
}

