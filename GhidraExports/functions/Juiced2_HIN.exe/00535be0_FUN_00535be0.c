// FUN_00535be0 at 00535be0

void FUN_00535be0(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  *in_EAX = 0;
  in_EAX[1] = 0;
  iVar2 = 4;
  puVar1 = in_EAX + 5;
  do {
    puVar1[-1] = 0;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  in_EAX[0x21] = 0;
  in_EAX[0x20] = 0;
  in_EAX[0x22] = 0;
  return;
}

