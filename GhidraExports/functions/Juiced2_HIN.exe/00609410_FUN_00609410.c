// FUN_00609410 at 00609410

undefined4 FUN_00609410(undefined4 *param_1,int param_2,int *param_3)

{
  LONG *lpAddend;
  int *piVar1;
  char cVar2;
  char *in_EAX;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_EBP;
  int iVar7;
  int iVar8;
  int local_108 [2];
  char local_100 [256];
  
  iVar8 = -(int)in_EAX;
  do {
    cVar2 = *in_EAX;
    in_EAX[(int)(local_100 + iVar8)] = cVar2;
    in_EAX = in_EAX + 1;
  } while (cVar2 != '\0');
  pcVar3 = _strrchr(local_100,0x2e);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
  }
  iVar8 = *param_3;
  if (iVar8 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
  }
  iVar7 = DAT_007d472c;
  if (DAT_007d472c != 0) {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_00609488;
    InterlockedDecrement(lpAddend);
  }
  iVar7 = 0;
LAB_00609488:
  FUN_0061a840(*(void **)(iVar7 + 0x10),local_108,local_100,iVar8);
  InterlockedDecrement((LONG *)(iVar7 + 4));
  if (local_108[0] == 0) {
    FUN_004320d2();
  }
  puVar4 = (undefined4 *)FUN_0048030b();
  iVar8 = **(int **)(param_2 + 8);
  uVar5 = (**(code **)(*(int *)*puVar4 + 0x28))();
  (**(code **)(iVar8 + 0xd0))(*(undefined4 *)(param_2 + 8),*param_1,uVar5);
  if (unaff_EBP != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8 + unaff_EBP);
    uVar6 = InterlockedDecrement(piVar1 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_108[0] != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(local_108[0] + 8) + 4) + 8 + local_108[0]);
    uVar6 = InterlockedDecrement(piVar1 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

