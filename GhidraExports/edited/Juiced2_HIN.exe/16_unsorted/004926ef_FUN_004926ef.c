// FUN_004926ef at 004926ef

undefined4 __thiscall FUN_004926ef(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x20);
  while( true ) {
    if (*(int **)((int)this + 0x24) <= piVar1) {
      return 0;
    }
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return 1;
}

