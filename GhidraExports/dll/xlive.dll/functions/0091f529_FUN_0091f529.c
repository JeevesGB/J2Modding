// FUN_0091f529 at 0091f529

void __thiscall FUN_0091f529(int param_1,undefined4 param_2,uint param_3)

{
  if ((*(uint *)(param_1 + 0x88) & 0x10) != (param_3 & 0x10)) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x34))
              (*(int **)(param_1 + 0x14c),param_2,6,((param_3 & 0x10) == 0) + '\x01');
  }
  if ((*(uint *)(param_1 + 0x88) & 0x20) != (param_3 & 0x20)) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x34))
              (*(int **)(param_1 + 0x14c),param_2,5,((param_3 & 0x20) == 0) + '\x01');
  }
  if ((*(uint *)(param_1 + 0x88) & 3) != (param_3 & 3)) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x34))
              (*(int **)(param_1 + 0x14c),param_2,1,
               *(undefined4 *)(&DAT_00454170 + (param_3 & 3) * 4));
  }
  if (((*(uint *)(param_1 + 0x88) ^ param_3) & 0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x34))
              (*(int **)(param_1 + 0x14c),param_2,2,
               *(undefined4 *)(&DAT_00454170 + (param_3 >> 2 & 3) * 4));
  }
  *(uint *)(param_1 + 0x88) = param_3;
  return;
}

