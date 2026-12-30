// FUN_004bfde8 at 004bfde8

void FUN_004bfde8(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int local_8;
  
  piVar3 = param_1;
  local_8 = 0;
  piVar1 = param_1 + 3;
  param_1 = piVar1;
  FUN_0044acb6();
  FUN_0040c332(&local_8);
  FUN_005d0680(&local_8);
  FUN_0044acb6();
  FUN_0040c332(&local_8);
  FUN_005b0500((void *)*piVar1,0x3ef1462d,0.0,2);
  FUN_0049cb53(*piVar1);
  iVar4 = in_stack_0000001c;
  piVar3[5] = in_stack_00000014;
  piVar3[6] = in_stack_00000018;
  in_stack_0000001c = 0;
  piVar3[7] = iVar4;
  FUN_0044acb6();
  FUN_0040c332(&stack0x0000001c);
  (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8) + 0x5c))
            (&param_1,param_1,"SnapshotWorldview");
  FUN_0044acb6();
  FUN_0040c332((int *)&param_1);
  puVar2 = (uint *)(piVar3[2] + 0x28);
  *puVar2 = *puVar2 & 0xfffff7ff;
  *(undefined4 *)(piVar3[2] + 0x2c) = 0x21;
  return;
}

