// FUN_009af61b at 009af61b

undefined4 __thiscall FUN_009af61b(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x18);
  if (param_3 == 0) {
    piVar1 = (int *)(iVar2 + 0x30);
    FUN_009ad434(piVar1);
    *piVar1 = param_1 + 0x264;
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x268);
    **(int **)(param_1 + 0x268) = (int)piVar1;
    *(int **)(param_1 + 0x268) = piVar1;
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
    *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 1;
    *param_4 = 1;
  }
  return 0;
}

