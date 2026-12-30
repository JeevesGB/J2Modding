// FUN_0052388f at 0052388f

void __fastcall FUN_0052388f(int param_1)

{
  int in_EAX;
  int *piVar1;
  
  for (piVar1 = *(int **)(in_EAX + 0x164); piVar1 < *(int **)(in_EAX + 0x168); piVar1 = piVar1 + 1)
  {
    FUN_0056e3b0(*piVar1);
  }
  *(undefined4 *)(in_EAX + 0x168) = *(undefined4 *)(in_EAX + 0x164);
  FUN_00522d6f();
  FUN_00523a94();
  FUN_00524230();
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  return;
}

