// FUN_00950450 at 00950450

undefined4 __thiscall FUN_00950450(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (**(int **)(param_2 + 0x10) == 1) {
    *(undefined4 *)(param_2 + 8) = 1;
    local_8 = *(undefined4 *)(param_1 + 0x144);
    param_2 = *(undefined4 *)(param_1 + 0x148);
    FUN_0094c1b1(&local_8,&param_2);
    uVar1 = FUN_0094fbd5(local_8,param_2,((byte)*(undefined4 *)(param_1 + 0x28) & 2) == 2,1);
    FUN_0094fcbd(uVar1,1);
  }
  return 0;
}

