// FUN_004b3170 at 004b3170

undefined4 FUN_004b3170(int param_1)

{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x148);
  FUN_0056a1a0("MENU",0);
  if (iVar1 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"menu");
    FUN_004152a3(this,"SplitScreenToMain",1,0,0);
  }
  if (iVar1 == 5) {
    iVar1 = FUN_00555d30();
    iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3dc) + 0x50))(iVar1 + 0x110,0);
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x3dc) + 8) = 0;
      FUN_00426119();
      FUN_00428557();
      *(undefined4 *)(DAT_007a08e8 + 0x3ac) = 1;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
    }
  }
  return 1;
}

