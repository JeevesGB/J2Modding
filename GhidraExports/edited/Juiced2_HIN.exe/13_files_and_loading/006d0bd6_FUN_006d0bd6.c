// FUN_006d0bd6 at 006d0bd6

uint __thiscall FUN_006d0bd6(void *this,LPDWORD param_1,DWORD param_2)

{
  uint uVar1;
  
  if (*(int *)((int)this + 0x20) == 2) {
    uVar1 = FUN_006d0792(this,param_1,param_2);
    if (uVar1 != 0x8000000a) {
      *(undefined4 *)((int)this + 0x20) = 3;
    }
  }
  else {
    uVar1 = 0x8000ffff;
  }
  return uVar1;
}

