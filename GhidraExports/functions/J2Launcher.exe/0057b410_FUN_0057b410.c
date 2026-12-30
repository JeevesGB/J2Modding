// FUN_0057b410 at 0057b410

int FUN_0057b410(void)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int local_4;
  
  iVar1 = *in_EAX;
  iVar2 = 0;
  local_4 = 0;
  if (0 < iVar1) {
    iVar3 = in_EAX[2];
    do {
      uVar4 = FUN_0057b390(iVar3);
      if ((int)uVar4 == 1) {
        return iVar2 + 1;
      }
      if ((int)uVar4 != 0) {
        local_4 = local_4 + 1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + (int)((ulonglong)uVar4 >> 0x20) * 4;
    } while (iVar2 < iVar1);
    if (local_4 != 0) {
      return local_4;
    }
  }
  return 0;
}

