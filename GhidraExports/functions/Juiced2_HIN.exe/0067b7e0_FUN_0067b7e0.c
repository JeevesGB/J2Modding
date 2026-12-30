// FUN_0067b7e0 at 0067b7e0

int * FUN_0067b7e0(int *param_1,int *param_2)

{
  LONG *lpAddend;
  char cVar1;
  char *in_EAX;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_104 [65];
  
  iVar4 = (int)local_104 - (int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[iVar4] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  puVar2 = FUN_006b94b0(local_104,".");
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)puVar2 = 0;
  }
  iVar4 = DAT_007d472c;
  if (DAT_007d472c != 0) {
    lpAddend = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(lpAddend);
    if (*lpAddend != -1) goto LAB_0067b83c;
    InterlockedDecrement(lpAddend);
  }
  iVar4 = 0;
LAB_0067b83c:
  piVar5 = *(int **)(iVar4 + 0x10);
  if (piVar5 != (int *)0x0) {
    InterlockedIncrement((LONG *)((int)piVar5 + *(int *)(*piVar5 + 4) + 4));
  }
  if (iVar4 != 0) {
    InterlockedDecrement((LONG *)(iVar4 + 4));
  }
  puVar2 = (uint *)&DAT_0073b83c;
  if (DAT_007a0fb4 == 0) {
    puVar2 = local_104;
  }
  iVar4 = *param_2;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + iVar4 + 8));
  }
  FUN_0061a840(piVar5,param_1,(char *)puVar2,iVar4);
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(*(int *)(*piVar5 + 4) + (int)piVar5);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

