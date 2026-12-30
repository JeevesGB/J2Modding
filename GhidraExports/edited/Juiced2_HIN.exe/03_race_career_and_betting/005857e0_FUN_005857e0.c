// FUN_005857e0 at 005857e0

void __fastcall FUN_005857e0(uint param_1)

{
  int *piVar1;
  int in_EAX;
  
  if (*(uint *)(in_EAX + 0x6a4) < param_1) {
    FUN_004320d2();
    return;
  }
  piVar1 = (int *)(in_EAX + 0x6a8 + param_1 * 4);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(in_EAX + 0x668) = 1;
  return;
}

