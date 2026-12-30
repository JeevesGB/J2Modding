// FUN_0049571b at 0049571b

void FUN_0049571b(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  in_EAX[1] = 0x4001;
  *in_EAX = CVisualDNA::vftable;
  puVar1 = in_EAX + 0xd;
  iVar2 = 5;
  do {
    puVar1[-0xb] = 0xffffffff;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = in_EAX + 0x12;
  iVar2 = 3;
  do {
    puVar1[-0xb] = 0xffffffff;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = in_EAX + 0x15;
  iVar2 = 3;
  do {
    puVar1[-0xb] = 0xffffffff;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  in_EAX[0x18] = 0;
  in_EAX[0x19] = 0;
  in_EAX[0x1a] = 0;
  return;
}

