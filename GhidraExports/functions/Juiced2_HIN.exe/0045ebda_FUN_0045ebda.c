// FUN_0045ebda at 0045ebda

void FUN_0045ebda(int param_1)

{
  void *pvVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*in_EAX;
  iVar2 = 0;
  while( true ) {
    if (puVar3 == (undefined4 *)in_EAX[1]) {
      return;
    }
    if (iVar2 == param_1) break;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + 1;
  }
  pvVar1 = (void *)*puVar3;
  FUN_00466ab8(pvVar1);
  if (pvVar1 != (void *)0x0) {
    FUN_0041bca0();
  }
  FUN_004c09d0((int)in_EAX);
  if (in_EAX[4] == param_1) {
    in_EAX[4] = 0;
  }
  FUN_0042a40b();
  return;
}

