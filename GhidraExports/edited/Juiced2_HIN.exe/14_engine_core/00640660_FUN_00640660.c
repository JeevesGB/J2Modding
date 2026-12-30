// FUN_00640660 at 00640660

void FUN_00640660(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_EAX;
  int *unaff_ESI;
  
  FUN_00640600();
  *in_EAX = AsyncIO_OpenFile::vftable;
  in_EAX[3] = unaff_ESI;
  iVar2 = *param_1;
  in_EAX[4] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  in_EAX[5] = 0;
  if (unaff_ESI[1] == 0) {
    FUN_004320d2();
  }
  if (*unaff_ESI != 0) {
    FUN_004320d2();
  }
  iVar2 = 0x18 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)in_EAX + iVar2] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return;
}

