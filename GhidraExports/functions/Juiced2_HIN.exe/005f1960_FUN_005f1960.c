// FUN_005f1960 at 005f1960

void __thiscall FUN_005f1960(void *this,undefined4 param_1)

{
  undefined4 local_10;
  int local_c;
  
  local_10 = param_1;
  local_c = *(int *)((int)this + 0x1c);
  if (local_c != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_c + 4) + 4) + 8 + local_c));
  }
  FUN_005f3280(&local_10);
  FUN_005f22f0();
  return;
}

