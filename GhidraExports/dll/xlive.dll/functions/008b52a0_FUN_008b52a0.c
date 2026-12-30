// FUN_008b52a0 at 008b52a0

undefined4 __thiscall FUN_008b52a0(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_3 = 0;
  if (*param_2 == *(int *)(param_1 + 0xb0)) {
    *param_3 = 1;
    iVar1 = FUN_008b5065();
    if ((iVar1 != 0) && (*(int *)(*(int *)(param_1 + 0x14) + 0x10) == 0)) {
      FUN_008b50a0(1);
    }
  }
  else if (*param_2 == *(int *)(*(int *)(param_1 + 0xac) + 4)) {
    *param_3 = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x830);
    uVar2 = FUN_008a362d(0x166);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc) = uVar2;
    *(int *)(*(int *)(param_1 + 0xc) + 0x10) = param_1 + 0x18;
    uVar2 = FUN_008a362d(0x165);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14) = uVar2;
    FUN_009c527a(0x1f);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x20) = 0x80;
    FUN_009c548c();
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x24) = 0;
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xa4),1);
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
  }
  return 0;
}

