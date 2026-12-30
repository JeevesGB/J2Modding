// FUN_00463594 at 00463594

void FUN_00463594(void)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = 0;
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  in_EAX[5] = 0;
  in_EAX[4] = 0;
  in_EAX[6] = 0;
  in_EAX[9] = 0;
  in_EAX[8] = 0;
  in_EAX[10] = 0;
  in_EAX[0xd] = 0;
  in_EAX[0xc] = 0;
  in_EAX[0xe] = 0;
  in_EAX[0x11] = 0;
  in_EAX[0x10] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x15] = 0;
  in_EAX[0x14] = 0;
  in_EAX[0x16] = 0;
  iVar4 = 199;
  puVar2 = in_EAX + 0x19;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar5 = in_EAX + 0x1a9;
  iVar4 = 99;
  puVar2 = in_EAX + 0x1aa;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  piVar3 = in_EAX + 0x272;
  iVar4 = 9;
  puVar2 = in_EAX + 0x273;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  in_EAX[1] = *in_EAX;
  in_EAX[5] = in_EAX[4];
  in_EAX[9] = in_EAX[8];
  in_EAX[0xd] = in_EAX[0xc];
  in_EAX[0x11] = in_EAX[0x10];
  in_EAX[0x15] = in_EAX[0x14];
  in_EAX[0x271] = 0;
  in_EAX[0x1a8] = 0;
  in_EAX[0x286] = 0;
  iVar4 = 0;
  do {
    *piVar5 = iVar4;
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 2;
  } while (iVar4 < 100);
  iVar4 = 0;
  piVar5 = in_EAX + 0x18;
  do {
    *piVar5 = iVar4;
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 2;
  } while (iVar4 < 200);
  do {
    *piVar3 = iVar1;
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 2;
  } while (iVar1 < 10);
  return;
}

