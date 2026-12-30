// FUN_004ca81c at 004ca81c

void FUN_004ca81c(void)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = DAT_007992a8;
  iVar4 = *(int *)(DAT_007992a8 + 0x48);
  if (*(char *)(iVar4 + 0x24) == '\0') {
    bVar1 = 0;
  }
  else {
    bVar1 = *(char *)(iVar4 + 0x4c) / *(char *)(iVar4 + 0x24);
  }
  iVar4 = (int)*(char *)(iVar4 + 0x4c);
  if ('\0' < (char)bVar1) {
    iVar6 = 0;
    uVar7 = (uint)bVar1;
    do {
      cVar5 = '\x01';
      if (0 < iVar4) {
        pcVar2 = (char *)(DAT_007992a4 + 0x1c);
        iVar8 = iVar4;
        do {
          if (*(int *)(pcVar2 + -0x10) == iVar6) {
            *pcVar2 = cVar5;
            cVar5 = cVar5 + '\x01';
          }
          pcVar2 = pcVar2 + 0x80;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      iVar6 = iVar6 + 1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  iVar3 = (int)*(char *)(*(int *)(iVar3 + 0x48) + 0x4c);
  if (0 < iVar3) {
    iVar6 = 0;
    do {
      FUN_004f67df(iVar4,iVar6 + 8 + DAT_007992a4);
      iVar6 = iVar6 + 0x80;
      iVar3 = iVar3 + -1;
      iVar4 = extraout_ECX;
    } while (iVar3 != 0);
  }
  FUN_004ca8f8();
  FUN_004ca8ae(1);
  FUN_004caa8f(extraout_ECX_00);
  return;
}

