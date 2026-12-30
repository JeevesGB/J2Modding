// FUN_004f6136 at 004f6136

void FUN_004f6136(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  DAT_007992a4 = in_EAX;
  in_EAX[1] = 0;
  *in_EAX = 0;
  iVar3 = 0;
  puVar1 = in_EAX + 4;
  do {
    puVar1[-2] = iVar3;
    puVar1[9] = 0;
    *puVar1 = 0;
    puVar1[0xb] = 0;
    puVar1[0x1d] = 0;
    puVar1[8] = 0;
    puVar1[7] = 1;
    puVar2 = puVar1 + 0x14;
    iVar4 = 8;
    do {
      puVar2[-8] = 0;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 0x20;
  } while (iVar3 < 8);
  return;
}

