// FUN_0051b40b at 0051b40b

void FUN_0051b40b(void)

{
  int in_EAX;
  
  *(int *)(in_EAX + 0x18) = *(int *)(in_EAX + 0x18) + 1;
  if (0 < *(int *)(DAT_007992bc[1] + 0x18) + *(int *)(*DAT_007992bc + 0x18)) {
    FUN_00515ed9((int *)DAT_007992bc[0x16],0x90);
  }
  if (9 < *(int *)(DAT_007992bc[1] + 0x18) + *(int *)(*DAT_007992bc + 0x18)) {
    FUN_00515ed9((int *)DAT_007992bc[0x16],0x91);
  }
  if (0x18 < *(int *)(DAT_007992bc[1] + 0x18) + *(int *)(*DAT_007992bc + 0x18)) {
    FUN_00515ed9((int *)DAT_007992bc[0x16],0x92);
  }
  return;
}

