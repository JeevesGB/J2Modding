// FUN_0077422d at 0077422d

int FUN_0077422d(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  int unaff_retaddr;
  undefined4 in_stack_00000010;
  
  iVar3 = 0;
  iVar1 = FUN_00765e7c(in_stack_00000010);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00765e8b(in_stack_00000010,iVar3);
      iVar1 = 3;
      bVar6 = true;
      pcVar4 = (char *)puVar2[1];
      pcVar5 = &DAT_00c85658;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        iVar1 = FUN_00777c24(puVar2,unaff_retaddr);
      }
      else {
        iVar1 = 8;
        bVar6 = true;
        pcVar4 = (char *)puVar2[1];
        pcVar5 = s_pathlen_00c8564c;
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar6 = *pcVar4 == *pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        } while (bVar6);
        if (!bVar6) {
          FUN_00762a94(0x22,0x66,0x6a,s___crypto_x509v3_v3_bcons_c_00c8565c,0x72);
          FUN_007627f2(6,s_section__00c84e6c,*puVar2,s__name__00c84e78,puVar2[1],s__value__00c84e80,
                       puVar2[2]);
          goto LAB_007742de;
        }
        iVar1 = FUN_00777d67(puVar2,unaff_retaddr + 4);
      }
      if (iVar1 == 0) {
LAB_007742de:
        FUN_007741be(unaff_retaddr);
        return 0;
      }
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00765e7c(in_stack_00000010);
    } while (iVar3 < iVar1);
  }
  return unaff_retaddr;
}

