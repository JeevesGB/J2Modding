// FUN_00582890 at 00582890

void FUN_00582890(void)

{
  byte bVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int unaff_EDI;
  bool bVar5;
  undefined1 local_160 [20];
  undefined4 local_14c [43];
  int local_a0;
  
  if (((*(int *)(unaff_EDI + 0x470) == 4) && (*(int *)(unaff_EDI + 0x34) == 0)) &&
     (*(short *)(unaff_EDI + 0x38) == *(short *)(unaff_EDI + 0xa4))) {
    pbVar4 = (byte *)(unaff_EDI + 0x12);
    pbVar2 = (byte *)(in_EAX + 0x10);
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_005828e7:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_005828ec;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_005828e7;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_005828ec:
    if ((iVar3 == 0) && (*(int *)(unaff_EDI + 0xac) != 0)) {
      FUN_0057dc10((void *)(unaff_EDI + 0xb0),*(undefined4 *)(in_EAX + 0x30),
                   *(undefined4 *)(unaff_EDI + 0x688),*(undefined4 *)(unaff_EDI + 0x68c));
      FUN_00589e80(local_14c);
      FUN_00585960(local_160,local_a0 + 0xc6);
    }
  }
  return;
}

