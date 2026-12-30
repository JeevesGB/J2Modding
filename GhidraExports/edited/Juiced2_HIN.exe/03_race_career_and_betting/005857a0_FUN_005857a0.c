// FUN_005857a0 at 005857a0

void __fastcall FUN_005857a0(uint param_1)

{
  int in_EAX;
  int unaff_ESI;
  
  if (*(uint *)(in_EAX + 0x6a4) < param_1) {
    FUN_004320d2();
    return;
  }
  if (*(int *)(in_EAX + 0x6a8 + param_1 * 4) != unaff_ESI) {
    *(int *)(in_EAX + 0x6a8 + param_1 * 4) = unaff_ESI;
    *(undefined4 *)(in_EAX + 0x668) = 1;
  }
  return;
}

