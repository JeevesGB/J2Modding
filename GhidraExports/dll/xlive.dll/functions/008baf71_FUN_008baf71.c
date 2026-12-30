// FUN_008baf71 at 008baf71

void __thiscall
FUN_008baf71(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_24 [32];
  
  puVar5 = (undefined4 *)FUN_00539010(local_24,param_2,param_3);
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x24) * 0x1c + 0x28 + param_1);
  *puVar1 = *puVar5;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  *(undefined4 *)((*(int *)(param_1 + 0x24) + 2) * 0x1c + param_1) = param_4;
  *(undefined4 *)(*(int *)(param_1 + 0x24) * 0x1c + 0x3c + param_1) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x24) * 0x1c + 0x40 + param_1) = param_5;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return;
}

