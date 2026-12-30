// FUN_006442d0 at 006442d0

char __thiscall FUN_006442d0(void *this,int *param_1,int param_2)

{
  param_1[5] = 1;
  param_1[6] = 1;
  if (*param_1 == 0) {
    *(undefined4 *)((int)this + 8) = 0;
    return (*(int *)(param_2 + 0x18) == 2) + '\x01';
  }
  if (*param_1 == 1) {
    *(undefined4 *)((int)this + 8) = 0;
    return '\x03';
  }
  return '\0';
}

