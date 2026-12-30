// FUN_00673800 at 00673800

void FUN_00673800(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  LONG LVar7;
  int iVar8;
  int unaff_EBX;
  int *unaff_EBP;
  LONG *pLVar9;
  undefined **ppuVar10;
  char *pcVar11;
  undefined1 auStack_10c [4];
  undefined4 *local_108;
  undefined4 uStack_101;
  undefined1 auStack_fc [252];
  
  puVar3 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
  piVar5 = (int *)*puVar3;
  if (piVar5 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar5[1] + 4) + 8 + (int)piVar5));
  }
  FUN_0059f710();
  FUN_00639400(piVar5,(int *)&local_108,"skinned",0,2,3);
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(*(int *)(piVar5[1] + 4) + 4 + (int)piVar5);
    uVar4 = InterlockedDecrement(piVar5 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar5 = param_1 + 0x8e;
  iVar8 = 1 - (int)piVar5;
  do {
    iVar2 = *piVar5;
    *(char *)((int)&uStack_101 + iVar8 + (int)piVar5) = (char)iVar2;
    piVar5 = (int *)((int)piVar5 + 1);
  } while ((char)iVar2 != '\0');
  puVar3 = &uStack_101;
  do {
    puVar6 = puVar3;
    puVar3 = (undefined4 *)((int)puVar6 + 1);
  } while (*(char *)((int)puVar6 + 1) != '\0');
  *(undefined4 *)((int)puVar6 + 1) = 0x6665642e;
  *(undefined1 *)((int)puVar6 + 5) = 0;
  (**(code **)*local_108)(auStack_10c,(int)&uStack_101 + 1,1);
  FUN_004320d2();
  if (param_1[0x8d] == 1) {
    pcVar11 = "FEMALE\r\n";
  }
  else {
    pcVar11 = "MALE\r\n";
  }
  FUN_0063da30(pcVar11);
  FUN_0063da30("skeleton %s\r\n");
  FUN_0063da30("MORPH_ATTRIBUTES %d\r\n");
  ppuVar10 = &PTR_DAT_00768580;
  do {
    FUN_0063da30("%s ");
    FUN_0063da30("%g\r\n");
    ppuVar10 = ppuVar10 + 1;
  } while ((int)ppuVar10 < 0x768660);
  FUN_0063da30("SOUND_BANK %s \r\n");
  iVar8 = 4;
  do {
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  FUN_0063da30("Components %d\r\n");
  ppuVar10 = &PTR_DAT_00768748;
  do {
    param_1 = param_1 + 1;
    FUN_00675d40(*ppuVar10);
    if (*param_1 != 0) {
      FUN_0063da30("%s %s\r\n");
    }
    ppuVar10 = ppuVar10 + 1;
  } while ((int)ppuVar10 < 0x768798);
  if (unaff_EBP != (int *)0x0) {
    pLVar9 = unaff_EBP + 1;
    uVar4 = InterlockedDecrement(pLVar9);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*unaff_EBP + 0xc))();
      }
      LVar7 = InterlockedExchangeAdd(pLVar9,-0x4000);
      if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
        pcVar1 = *(code **)(*unaff_EBP + 8);
        *pLVar9 = -0x2f2f2f30;
        (*pcVar1)();
      }
    }
  }
  piVar5 = (int *)(*(int *)(*(int *)(unaff_EBX + 4) + 4) + 4 + unaff_EBX);
  pLVar9 = piVar5 + 1;
  uVar4 = InterlockedDecrement(pLVar9);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    LVar7 = InterlockedExchangeAdd(pLVar9,-0x4000);
    if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
      pcVar1 = *(code **)(*piVar5 + 8);
      *pLVar9 = -0x2f2f2f30;
      (*pcVar1)();
    }
  }
  return;
}

