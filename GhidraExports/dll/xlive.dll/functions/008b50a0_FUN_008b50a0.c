// FUN_008b50a0 at 008b50a0

void __thiscall FUN_008b50a0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
  FUN_00942c3e(*(undefined4 *)(param_1 + 0xa4),1);
  if (param_2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
    FUN_009c66f2();
    uVar1 = 0;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    FUN_009c691b(param_1 + 0x18);
    uVar1 = 1;
  }
  FUN_0094a43a(*(undefined4 *)(param_1 + 4),uVar1,100);
  return;
}

