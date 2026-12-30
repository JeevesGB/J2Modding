// FUN_005238ec at 005238ec

int * __thiscall FUN_005238ec(void *this,int param_1)

{
  undefined4 *puVar1;
  int in_EAX;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(in_EAX * 0x10 + 0x17c + (int)this);
  puVar2 = (undefined4 *)*puVar1;
  while( true ) {
    if ((undefined4 *)puVar1[1] <= puVar2) {
      return (int *)0x0;
    }
    if (*(int *)*puVar2 == param_1) break;
    puVar2 = puVar2 + 1;
  }
  return (int *)*puVar2;
}

