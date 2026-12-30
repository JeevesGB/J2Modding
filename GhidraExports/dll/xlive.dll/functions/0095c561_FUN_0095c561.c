// FUN_0095c561 at 0095c561

int __fastcall FUN_0095c561(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x14) == 0)) {
      iVar4 = *(int *)(param_1 + 0xb0);
      if (*(int *)(param_1 + 0xf4) < iVar4) {
        iVar4 = *(int *)(param_1 + 0xf4);
      }
    }
    else {
      FUN_00957350(&local_c,&local_8);
      iVar1 = *(int *)(param_1 + 0xb0);
      iVar2 = iVar1;
      do {
        iVar4 = iVar2;
        iVar2 = iVar4 + -1;
        if (iVar2 < 0) goto LAB_0095c633;
        FUN_00956a70(iVar2,&local_14,&local_20);
      } while (((*(int *)(param_1 + 0xa4) != 0) || (local_8 < local_10 + local_1c)) &&
              ((*(int *)(param_1 + 0xa4) != 1 || (local_c < local_14 + local_20))));
      if (iVar4 == 0) {
LAB_0095c633:
        iVar2 = *(int *)(param_1 + 0xf4);
        iVar3 = iVar2;
        if (iVar1 <= iVar2) {
          iVar3 = iVar1;
        }
        iVar4 = 1;
        if ((iVar3 < 2) && (iVar4 = iVar2, iVar1 <= iVar2)) {
          iVar4 = iVar1;
        }
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0xb0);
    iVar1 = iVar4;
    while ((iVar1 = iVar1 + -1, -1 < iVar1 &&
           (iVar2 = FUN_0095316b(*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar1 * 4)), iVar2 == 0)
           )) {
      iVar4 = iVar4 + -1;
    }
  }
  return iVar4;
}

