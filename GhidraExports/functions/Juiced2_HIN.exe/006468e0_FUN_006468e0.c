// FUN_006468e0 at 006468e0

void FUN_006468e0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_stack_ffffffb0;
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar1 = puVar2 + 0x10, puVar1 != param_2) {
      FUN_0042a38b(&stack0xffffffb0,puVar1);
      FUN_0040c924(local_40);
      local_30 = puVar2[0x18];
      local_28 = puVar2[0x1a];
      local_24 = puVar2[0x1b];
      local_20 = puVar2[0x1c];
      local_1c = puVar2[0x1d];
      local_18 = puVar2[0x1e];
      FUN_00646ce0(param_1,param_3,in_stack_ffffffb0);
      puVar2 = puVar1;
    }
  }
  return;
}

