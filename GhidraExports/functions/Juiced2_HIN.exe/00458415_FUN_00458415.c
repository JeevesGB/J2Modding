// FUN_00458415 at 00458415

void FUN_00458415(void)

{
  int in_EAX;
  
  (**(code **)(*(int *)(in_EAX + 0x20) + 0xc))();
  FUN_0047f119((int *)(in_EAX + 0x24));
                    /* WARNING: Could not recover jumptable at 0x00458430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(in_EAX + 0x20) + 4))();
  return;
}

