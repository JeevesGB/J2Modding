// FUN_00646dd0 at 00646dd0

void FUN_00646dd0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int in_stack_ffffffac;
  undefined4 local_44 [4];
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (in_EAX != param_1) {
    puVar2 = in_EAX + 8;
    do {
      FUN_0042a38b(&stack0xffffffac,puVar2 + -8);
      FUN_0040c924(local_44);
      local_34 = *puVar2;
      local_2c = puVar2[2];
      local_28 = puVar2[3];
      local_24 = puVar2[4];
      local_20 = puVar2[5];
      local_1c = puVar2[6];
      FUN_00647460(param_2,in_stack_ffffffac);
      puVar1 = puVar2 + 8;
      puVar2 = puVar2 + 0x10;
    } while (puVar1 != param_1);
  }
  return;
}

