// FUN_00647870 at 00647870

void FUN_00647870(int param_1)

{
  void *pvVar1;
  int in_EAX;
  void *pvVar2;
  
  pvVar1 = (void *)((in_EAX - param_1) / 0xb0);
  pvVar2 = (void *)(((int)pvVar1 + -2) / 2);
  while( true ) {
    FUN_00644840();
    FUN_006478f0(pvVar2,pvVar1);
    if (pvVar2 == (void *)0x0) break;
    pvVar2 = (void *)((int)pvVar2 + -1);
  }
  return;
}

