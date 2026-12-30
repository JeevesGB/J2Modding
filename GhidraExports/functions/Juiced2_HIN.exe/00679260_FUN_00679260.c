// FUN_00679260 at 00679260

void FUN_00679260(undefined4 *param_1)

{
  char *pcVar1;
  char *in_EAX;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  char cVar6;
  int *unaff_EBP;
  undefined4 *unaff_ESI;
  int *piVar7;
  undefined1 local_108 [7];
  undefined4 uStack_101;
  undefined1 local_fc [252];
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jetSkeleton::vftable;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[7] = 0;
  unaff_ESI[6] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xd] = 0;
  *(undefined8 *)(unaff_ESI + 0xf) = 0;
  *(undefined8 *)(unaff_ESI + 0x11) = 0;
  *(undefined8 *)(unaff_ESI + 0x13) = 0;
  unaff_ESI[0x15] = 0;
  cVar6 = *in_EAX;
  pcVar1 = (char *)(unaff_ESI + 0x16);
  pcVar2 = pcVar1;
  if (cVar6 != '\0') {
    do {
      *pcVar2 = cVar6;
      cVar6 = pcVar2[(int)(in_EAX + (1 - (int)pcVar1))];
      pcVar2 = pcVar2 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar2 = '\0';
  cVar6 = *in_EAX;
  pcVar1 = (char *)((int)&uStack_101 + 1);
  pcVar2 = pcVar1;
  if (cVar6 != '\0') {
    do {
      *pcVar2 = cVar6;
      cVar6 = pcVar2[(int)(in_EAX + (1 - (int)pcVar1))];
      pcVar2 = pcVar2 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar2 = '\0';
  puVar4 = &uStack_101;
  do {
    puVar3 = puVar4;
    puVar4 = (undefined4 *)((int)puVar3 + 1);
  } while (*(char *)((int)puVar3 + 1) != '\0');
  *(undefined4 *)((int)puVar3 + 1) = 0x6c6b732e;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  (**(code **)(*(int *)*param_1 + 8))(local_108,(int)&uStack_101 + 1,0);
  if (unaff_EBP == (int *)0x0) {
    FUN_004320d2();
    InterlockedExchangeAdd(unaff_ESI + 1,0x40000000);
  }
  else {
    unaff_EBP[3] = unaff_EBP[3] + 1;
    if ((*(int *)(unaff_EBP[1] + 4) == 0x10004) || (*(int *)(unaff_EBP[1] + 4) == 0x10005)) {
      puVar4 = FUN_00679050(unaff_ESI,(uint *)&stack0xfffffef0,0);
      unaff_ESI[10] = puVar4;
    }
    else {
      FUN_004320d2();
    }
    unaff_EBP[3] = unaff_EBP[3] + -1;
  }
  if (unaff_EBP != (int *)0x0) {
    piVar7 = (int *)(*(int *)(*unaff_EBP + 4) + (int)unaff_EBP);
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

