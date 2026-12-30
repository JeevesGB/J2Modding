// FUN_00935d98 at 00935d98

undefined4 FUN_00935d98(int param_1,int *param_2,ushort param_3)

{
  uint uVar1;
  
  *(int *)(param_1 + 0x14) =
       param_2[1] * **(int **)(param_1 + 0x10) + (*(int **)(param_1 + 0x10))[1];
  uVar1 = param_2[1] & 0x80000007;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
  }
  *(uint *)(param_1 + 0x1c) = uVar1;
  *(uint *)(param_1 + 0x18) = (uint)param_3 + *param_2;
  return 0;
}

