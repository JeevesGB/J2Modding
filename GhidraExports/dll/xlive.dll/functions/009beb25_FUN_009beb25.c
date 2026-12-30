// FUN_009beb25 at 009beb25

bool FUN_009beb25(undefined4 param_1,int param_2,byte *param_3)

{
  char *pcVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar4 = param_2;
  if (param_2 == 0) {
    iVar4 = 0x40000001;
  }
  iVar4 = ASN1BEREncExplicitTag(param_1,iVar4,&local_c);
  if ((((iVar4 != 0) && (iVar4 = ASN1BEREncExplicitTag(param_1,0x10,&local_8), iVar4 != 0)) &&
      (iVar4 = ASN1BEREncExplicitTag(param_1,0x80000000,&param_2), pbVar3 = param_3, iVar4 != 0)) &&
     ((iVar4 = ASN1BEREncS32(param_1,2,*(undefined4 *)(param_3 + 4)), iVar4 != 0 &&
      (iVar4 = ASN1BEREncEndOfContents(param_1,param_2), iVar4 != 0)))) {
    pcVar5 = *(char **)(pbVar3 + 8);
    pcVar1 = pcVar5 + 1;
    do {
      cVar2 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar2 != '\0');
    iVar4 = ASN1BEREncExplicitTag(param_1,0x80000001,&param_2);
    if (((((iVar4 != 0) &&
          (iVar4 = ASN1BEREncCharString
                             (param_1,0x1b,(int)pcVar5 - (int)pcVar1,*(undefined4 *)(pbVar3 + 8)),
          iVar4 != 0)) &&
         ((iVar4 = ASN1BEREncEndOfContents(param_1,param_2), iVar4 != 0 &&
          (((iVar4 = ASN1BEREncExplicitTag(param_1,0x80000002,&param_2), iVar4 != 0 &&
            (iVar4 = FUN_009be7c0(), iVar4 != 0)) &&
           (iVar4 = ASN1BEREncEndOfContents(param_1,param_2), iVar4 != 0)))))) &&
        (((iVar4 = ASN1BEREncExplicitTag(param_1,0x80000003,&param_2), iVar4 != 0 &&
          (iVar4 = FUN_009be925(param_1,0,pbVar3 + 0x14), iVar4 != 0)) &&
         (iVar4 = ASN1BEREncEndOfContents(param_1,param_2), iVar4 != 0)))) &&
       ((((*pbVar3 & 0x80) == 0 ||
         (((iVar4 = ASN1BEREncExplicitTag(param_1,0x80000004,&param_2), iVar4 != 0 &&
           (iVar4 = FUN_009be767(param_1,pbVar3 + 0x28), iVar4 != 0)) &&
          (iVar4 = ASN1BEREncEndOfContents(param_1,param_2), iVar4 != 0)))) &&
        (iVar4 = ASN1BEREncEndOfContents(param_1,local_8), iVar4 != 0)))) {
      iVar4 = ASN1BEREncEndOfContents(param_1,local_c);
      return iVar4 != 0;
    }
  }
  return false;
}

