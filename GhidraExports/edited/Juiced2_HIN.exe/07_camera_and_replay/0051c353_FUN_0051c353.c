// FUN_0051c353 at 0051c353

void FUN_0051c353(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = in_EAX + 2;
  iVar2 = 0xb;
  do {
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = in_EAX + 0x32;
  iVar2 = 0xb;
  do {
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[0x62] = 0xc;
  in_EAX[0x1e6] = 0;
  in_EAX[0x1e5] = 0;
  puVar1 = in_EAX + 0x1e7;
  iVar2 = 8;
  do {
    *(undefined1 *)puVar1 = 0;
    puVar1 = puVar1 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

