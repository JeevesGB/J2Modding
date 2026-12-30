// FUN_009bf386 at 009bf386

bool __fastcall FUN_009bf386(byte *param_1)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  code *pcVar5;
  undefined4 unaff_EDI;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  iVar3 = ASN1BEREncExplicitTag(unaff_EDI,in_EAX,local_10);
  if ((((iVar3 != 0) && (iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000000,&local_8), iVar3 != 0))
      && (iVar3 = FUN_009be6c2(unaff_EDI), iVar3 != 0)) &&
     (iVar3 = ASN1BEREncEndOfContents(unaff_EDI,local_8), iVar3 != 0)) {
    if ((*param_1 & 0x80) != 0) {
      pcVar4 = *(char **)(param_1 + 0x10);
      pcVar1 = pcVar4 + 1;
      do {
        cVar2 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      local_c = (int)pcVar4 - (int)pcVar1;
      iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000001,&local_8);
      if (iVar3 == 0) {
        return false;
      }
      iVar3 = ASN1BEREncCharString(unaff_EDI,0x1b,local_c,*(undefined4 *)(param_1 + 0x10));
      if (iVar3 == 0) {
        return false;
      }
      iVar3 = ASN1BEREncEndOfContents(unaff_EDI,local_8);
      if (iVar3 == 0) {
        return false;
      }
    }
    if (((((((*param_1 & 0x40) == 0) ||
           (((iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000002,&local_8), iVar3 != 0 &&
             (iVar3 = FUN_009be7c0(), iVar3 != 0)) &&
            (iVar3 = ASN1BEREncEndOfContents(unaff_EDI,local_8), iVar3 != 0)))) &&
          (((*param_1 & 0x20) == 0 ||
           (((iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000003,&local_8), iVar3 != 0 &&
             (iVar3 = ASN1BEREncBitString(unaff_EDI,3,*(undefined4 *)(param_1 + 0x1c),
                                          *(undefined4 *)(param_1 + 0x20)), iVar3 != 0)) &&
            (iVar3 = ASN1BEREncEndOfContents(unaff_EDI,local_8), iVar3 != 0)))))) &&
         (((*param_1 & 0x10) == 0 ||
          (((iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000004,&local_8), iVar3 != 0 &&
            (iVar3 = ASN1CEREncGeneralizedTime(unaff_EDI,0x18,param_1 + 0x24), iVar3 != 0)) &&
           (iVar3 = ASN1BEREncEndOfContents(unaff_EDI,local_8), iVar3 != 0)))))) &&
        (((*param_1 & 8) == 0 ||
         (((iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000005,&local_8), iVar3 != 0 &&
           (iVar3 = ASN1CEREncGeneralizedTime(unaff_EDI,0x18,param_1 + 0x32), iVar3 != 0)) &&
          (iVar3 = ASN1BEREncEndOfContents(unaff_EDI,local_8), iVar3 != 0)))))) &&
       ((((*param_1 & 4) == 0 ||
         (((iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000006,&local_8), iVar3 != 0 &&
           (iVar3 = ASN1CEREncGeneralizedTime(unaff_EDI,0x18,param_1 + 0x40), iVar3 != 0)) &&
          (iVar3 = ASN1BEREncEndOfContents(unaff_EDI,local_8), iVar3 != 0)))) &&
        ((pcVar5 = ASN1BEREncEndOfContents_exref, (*param_1 & 2) == 0 ||
         (((iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000007,&local_8), iVar3 != 0 &&
           (iVar3 = ASN1CEREncGeneralizedTime(unaff_EDI,0x18,param_1 + 0x4e),
           pcVar5 = ASN1BEREncEndOfContents_exref, iVar3 != 0)) &&
          (iVar3 = ASN1BEREncEndOfContents(unaff_EDI,local_8), iVar3 != 0)))))))) {
      if ((*param_1 & 1) != 0) {
        pcVar4 = *(char **)(param_1 + 0x5c);
        pcVar1 = pcVar4 + 1;
        do {
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        local_c = (int)pcVar4 - (int)pcVar1;
        iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000008,&local_8);
        if (iVar3 == 0) {
          return false;
        }
        iVar3 = ASN1BEREncCharString(unaff_EDI,0x1b,local_c,*(undefined4 *)(param_1 + 0x5c));
        if (iVar3 == 0) {
          return false;
        }
        iVar3 = (*pcVar5)();
        if (iVar3 == 0) {
          return false;
        }
      }
      if ((((param_1[1] & 0x80) == 0) ||
          (((iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x80000009,&local_8), iVar3 != 0 &&
            (iVar3 = FUN_009be7c0(), iVar3 != 0)) && (iVar3 = (*pcVar5)(), iVar3 != 0)))) &&
         (((param_1[1] & 0x40) == 0 ||
          (((iVar3 = ASN1BEREncExplicitTag(unaff_EDI,0x8000000a,&local_8), iVar3 != 0 &&
            (iVar3 = FUN_009be767(unaff_EDI,param_1 + 0x68), iVar3 != 0)) &&
           (iVar3 = (*pcVar5)(), iVar3 != 0)))))) {
        iVar3 = (*pcVar5)();
        return iVar3 != 0;
      }
    }
  }
  return false;
}

