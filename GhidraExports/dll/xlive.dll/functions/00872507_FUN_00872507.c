// FUN_00872507 at 00872507

void FUN_00872507(int param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_10c [2];
  undefined4 local_104 [4];
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8 [228];
  
  (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(int **)(param_1 + 8),local_10c);
  *param_2 = local_10c[0];
  uVar3 = 0;
  puVar1 = local_e8;
  puVar2 = param_2;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined4 *)(puVar1 + -0x1c);
    *(undefined1 *)((int)param_2 + uVar3 + 0x3c) = *puVar1;
    uVar3 = uVar3 + 1;
    puVar1 = puVar1 + 0x20;
  } while (uVar3 < 8);
  param_2[9] = local_104[1];
  param_2[10] = local_104[2];
  param_2[0xb] = local_104[3];
  param_2[0xc] = local_f4;
  param_2[0xd] = local_f0;
  param_2[0xe] = local_ec;
  return;
}

