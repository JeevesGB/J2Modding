// FUN_0041d7c4 at 0041d7c4

void FUN_0041d7c4(void)

{
  int in_EAX;
  uint uVar1;
  
  (**(code **)(*(int *)(in_EAX + 0x20) + 8))();
  uVar1 = 0;
  if (*(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x24) + uVar1 * 4) + 0xc))();
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x28) - *(int *)(in_EAX + 0x24) >> 2));
  }
                    /* WARNING: Could not recover jumptable at 0x0041d7fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(in_EAX + 0x20))();
  return;
}

