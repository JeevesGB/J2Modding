// FUN_004338ad at 004338ad

undefined1 FUN_004338ad(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char *local_18;
  int local_14;
  undefined1 local_5;
  
  FUN_0040c436(&local_18);
  iVar1 = DAT_007a536c - (int)DAT_007a5368 >> 1;
  if (iVar1 == local_14 - (int)local_18 >> 1) {
    iVar1 = iVar1 * 2;
    bVar4 = true;
    pcVar2 = DAT_007a5368;
    pcVar3 = local_18;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
  }
  else {
    bVar4 = false;
  }
  local_5 = !bVar4;
  if (local_18 != (char *)0x0) {
    FUN_0056e3b0((int)local_18);
  }
  return local_5;
}

