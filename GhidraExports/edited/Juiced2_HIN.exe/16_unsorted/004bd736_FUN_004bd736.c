// FUN_004bd736 at 004bd736

void FUN_004bd736(int *param_1)

{
  uint *puVar1;
  int in_EAX;
  
  FUN_004f3ee7(*(int **)(in_EAX * 0x78 + 0xc + DAT_007992b8),param_1);
  puVar1 = (uint *)(*(int *)(in_EAX * 0x78 + DAT_007992b8 + 0xc) + 0x24);
  *puVar1 = *puVar1 & 0xffffff7f;
  return;
}

