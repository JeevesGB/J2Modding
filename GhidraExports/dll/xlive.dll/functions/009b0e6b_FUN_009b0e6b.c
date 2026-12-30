// FUN_009b0e6b at 009b0e6b

undefined4 __fastcall FUN_009b0e6b(int param_1)

{
  uint *puVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  puVar1 = (uint *)(param_1 + 0x2b0);
  if ((*puVar1 & 1) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  *puVar1 = *puVar1 & 0xfffffff9;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 3;
  while ((piVar2 = *(int **)(param_1 + 0x264), piVar2 != (int *)(param_1 + 0x264) &&
         (piVar2 != (int *)0x0))) {
    FUN_009af465(piVar2 + -0xc,1);
  }
  FUN_009b7037();
  while ((piVar2 = *(int **)(param_1 + 0x26c), piVar2 != (int *)(param_1 + 0x26c) &&
         (piVar2 != (int *)0x0))) {
    FUN_009af465(piVar2 + -0xc,0);
  }
  FUN_009aee62(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  FUN_009b0b9b(param_1);
  FUN_009b11d9();
  return 0;
}

