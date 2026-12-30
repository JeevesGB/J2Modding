// FUN_004fd00e at 004fd00e

void FUN_004fd00e(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  iVar2 = 0;
  pbVar3 = (byte *)(in_EAX + 0x10);
  puVar1 = in_EAX + 0x2e8;
  do {
    puVar1[-8] = DAT_00796814;
    *(char *)((int)in_EAX + iVar2 + 0xbc0) = (char)iVar2;
    *puVar1 = 0;
    iVar4 = 0x1e;
    do {
      *pbVar3 = *pbVar3 & 0xfc;
      pbVar3[-0xffffffff00000008] = 0;
      pbVar3[-0xffffffff00000007] = 0;
      pbVar3[-0xffffffff00000006] = 0;
      pbVar3[-0xffffffff00000005] = 0;
      pbVar3[-0xffffffff00000004] = 0;
      pbVar3[-0xffffffff00000003] = 0;
      pbVar3[-0xffffffff00000002] = 0;
      pbVar3[-0xffffffff00000001] = 0;
      pbVar3 = pbVar3 + 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 8);
  in_EAX[0x2df] = 0;
  in_EAX[0x2de] = 0x3f000000;
  in_EAX[0x2f2] = 0x41200000;
  FUN_004fd083(in_EAX);
  return;
}

