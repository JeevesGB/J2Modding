// FUN_006472d0 at 006472d0

void FUN_006472d0(int param_1,undefined4 param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  int in_stack_ffffffac;
  undefined4 local_44 [4];
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (0x40 < (int)(in_EAX - param_1 & 0xffffffc0U)) {
    puVar1 = (undefined4 *)(in_EAX + -0x20);
    do {
      FUN_0042a38b(&stack0xffffffac,puVar1 + -8);
      FUN_0040c924(local_44);
      local_34 = *puVar1;
      local_2c = puVar1[2];
      local_28 = puVar1[3];
      local_24 = puVar1[4];
      local_20 = puVar1[5];
      local_1c = puVar1[6];
      FUN_006471f0((int)(puVar1 + -8),param_2,in_stack_ffffffac);
      puVar1 = puVar1 + -0x10;
    } while (0x40 < (int)((int)puVar1 + (0x20 - param_1) & 0xffffffc0U));
  }
  return;
}

