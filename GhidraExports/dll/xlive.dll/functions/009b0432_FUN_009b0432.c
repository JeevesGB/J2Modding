// FUN_009b0432 at 009b0432

undefined4 __fastcall FUN_009b0432(int param_1)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  iVar1 = *(int *)(param_1 + 0x274);
  if (iVar1 < 0x203) {
    piVar2 = (int *)(param_1 + 0x2a8);
    FUN_009aeea3(*piVar2);
  }
  else {
    if (((iVar1 == 0x300) || (iVar1 != 0x400)) || (piVar2 = (int *)(param_1 + 0x2ac), *piVar2 == 0))
    goto LAB_009b0493;
    FUN_009afb94();
  }
  *piVar2 = 0;
LAB_009b0493:
  *(uint *)(param_1 + 0x2b0) = *(uint *)(param_1 + 0x2b0) & 0xfffffffe;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return 0;
}

