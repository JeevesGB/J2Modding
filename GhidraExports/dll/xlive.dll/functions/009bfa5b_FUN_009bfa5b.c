// FUN_009bfa5b at 009bfa5b

bool __fastcall FUN_009bfa5b(byte *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  iVar3 = ASN1BEREncExplicitTag(param_2,in_EAX,&local_10);
  if (((((iVar3 != 0) && (iVar3 = ASN1BEREncExplicitTag(param_2,0x80000000,&local_8), iVar3 != 0))
       && (iVar3 = ASN1BEREncBitString(param_2,3,*(undefined4 *)(param_1 + 4),
                                       *(undefined4 *)(param_1 + 8)), iVar3 != 0)) &&
      (iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0)) &&
     (((*param_1 & 0x80) == 0 ||
      (((iVar3 = ASN1BEREncExplicitTag(param_2,0x80000001,&local_8), iVar3 != 0 &&
        (iVar3 = FUN_009be7c0(), iVar3 != 0)) &&
       (iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0)))))) {
    pcVar4 = *(char **)(param_1 + 0x14);
    pcVar1 = pcVar4 + 1;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    local_c = (int)pcVar4 - (int)pcVar1;
    iVar3 = ASN1BEREncExplicitTag(param_2,0x80000002,&local_8);
    if (((((((iVar3 != 0) &&
            (iVar3 = ASN1BEREncCharString(param_2,0x1b,local_c,*(undefined4 *)(param_1 + 0x14)),
            iVar3 != 0)) &&
           ((iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0 &&
            (((*param_1 & 0x40) == 0 ||
             (((iVar3 = ASN1BEREncExplicitTag(param_2,0x80000003,&local_8), iVar3 != 0 &&
               (iVar3 = FUN_009be7c0(), iVar3 != 0)) &&
              (iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0)))))))) &&
          (((*param_1 & 0x20) == 0 ||
           (((iVar3 = ASN1BEREncExplicitTag(param_2,0x80000004,&local_8), iVar3 != 0 &&
             (iVar3 = ASN1CEREncGeneralizedTime(param_2,0x18,param_1 + 0x20), iVar3 != 0)) &&
            (iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0)))))) &&
         (((iVar3 = ASN1BEREncExplicitTag(param_2,0x80000005,&local_8), iVar3 != 0 &&
           (iVar3 = ASN1CEREncGeneralizedTime(param_2,0x18,param_1 + 0x2e), iVar3 != 0)) &&
          (iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0)))) &&
        (((((*param_1 & 0x10) == 0 ||
           (((iVar3 = ASN1BEREncExplicitTag(param_2,0x80000006,&local_8), iVar3 != 0 &&
             (iVar3 = ASN1CEREncGeneralizedTime(param_2,0x18,param_1 + 0x3c), iVar3 != 0)) &&
            (iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0)))) &&
          (((iVar3 = ASN1BEREncExplicitTag(param_2,0x80000007,&local_8), iVar3 != 0 &&
            (iVar3 = ASN1BEREncS32(param_2,2,*(undefined4 *)(param_1 + 0x4c)), iVar3 != 0)) &&
           ((iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0 &&
            (iVar3 = FUN_009bc0b7(param_1 + 0x50), iVar3 != 0)))))) &&
         (((*param_1 & 8) == 0 ||
          (((iVar3 = ASN1BEREncExplicitTag(param_2,0x80000009,&local_8), iVar3 != 0 &&
            (iVar3 = FUN_009be767(param_2,param_1 + 0x54), iVar3 != 0)) &&
           (iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0)))))))) &&
       ((((*param_1 & 4) == 0 ||
         (((iVar3 = ASN1BEREncExplicitTag(param_2,0x8000000a,&local_8), iVar3 != 0 &&
           (iVar3 = FUN_009be925(param_2,0,param_1 + 0x58), iVar3 != 0)) &&
          (iVar3 = ASN1BEREncEndOfContents(param_2,local_8), iVar3 != 0)))) &&
        (((*param_1 & 2) == 0 || (iVar3 = FUN_009bf7df(param_1 + 0x6c), iVar3 != 0)))))) {
      iVar3 = ASN1BEREncEndOfContents(param_2,local_10);
      return iVar3 != 0;
    }
  }
  return false;
}

