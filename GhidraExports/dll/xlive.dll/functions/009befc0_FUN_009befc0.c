// FUN_009befc0 at 009befc0

bool FUN_009befc0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_8;
  
  uVar1 = param_1;
  iVar3 = param_2;
  if (param_2 == 0) {
    iVar3 = 0x4000000e;
  }
  iVar3 = ASN1BEREncExplicitTag(param_1,iVar3,&local_8);
  if (((iVar3 == 0) || (iVar3 = ASN1BEREncExplicitTag(uVar1,0x10,&param_1), iVar3 == 0)) ||
     (iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000000,&param_2), puVar2 = param_3, iVar3 == 0)) {
    bVar4 = false;
  }
  else {
    iVar3 = ASN1BEREncS32(uVar1,2,*param_3);
    if ((((iVar3 == 0) || (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)) ||
        ((iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000001,&param_2), iVar3 == 0 ||
         ((iVar3 = ASN1BEREncS32(uVar1,2,puVar2[1]), iVar3 == 0 ||
          (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)))))) ||
       ((iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000002,&param_2), iVar3 == 0 ||
        ((((((iVar3 = ASN1BEREncBitString(uVar1,3,puVar2[2],puVar2[3]), iVar3 == 0 ||
             (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)) ||
            (iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000003,&param_2), iVar3 == 0)) ||
           ((iVar3 = FUN_009beb25(uVar1,0,puVar2 + 4), iVar3 == 0 ||
            (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)))) ||
          ((iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000004,&param_2), iVar3 == 0 ||
           ((iVar3 = FUN_009be925(uVar1,0,puVar2 + 0xf), iVar3 == 0 ||
            (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)))))) ||
         (iVar3 = ASN1BEREncEndOfContents(uVar1,param_1), iVar3 == 0)))))) {
      bVar4 = false;
    }
    else {
      iVar3 = ASN1BEREncEndOfContents(uVar1,local_8);
      bVar4 = iVar3 != 0;
    }
  }
  return bVar4;
}

