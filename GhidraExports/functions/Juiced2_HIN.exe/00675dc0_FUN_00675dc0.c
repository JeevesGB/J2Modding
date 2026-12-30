// FUN_00675dc0 at 00675dc0

int FUN_00675dc0(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  char *unaff_EDI;
  char local_54 [64];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar2 = FUN_00675d40(unaff_EDI);
  if (iVar2 == 0) {
    iVar2 = -(int)unaff_EDI;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    do {
      cVar1 = *unaff_EDI;
      unaff_EDI[(int)(local_54 + iVar2)] = cVar1;
      unaff_EDI = unaff_EDI + 1;
    } while (cVar1 != '\0');
    FUN_00692510((undefined4 *)local_54);
    FUN_006923a0(&local_14);
    iVar2 = ((*(int *)(in_EAX + 8) - *(int *)(in_EAX + 4)) / 0x50) * 0x50 + -0x50 +
            *(int *)(in_EAX + 4);
  }
  return iVar2;
}

