// FUN_009bf211 at 009bf211

bool FUN_009bf211(undefined4 param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_8;
  
  uVar1 = param_1;
  iVar2 = param_2;
  if (param_2 == 0) {
    iVar2 = 0x4000001b;
  }
  iVar2 = ASN1BEREncExplicitTag(param_1,iVar2,&local_8);
  if ((((iVar2 == 0) || (iVar2 = ASN1BEREncExplicitTag(uVar1,0x10,&param_1), iVar2 == 0)) ||
      (iVar2 = ASN1BEREncExplicitTag(uVar1,0x80000000,&param_2), iVar2 == 0)) ||
     (iVar2 = ASN1CEREncGeneralizedTime(uVar1,0x18,param_3 + 2), iVar2 == 0)) {
    bVar3 = false;
  }
  else {
    iVar2 = ASN1BEREncEndOfContents(uVar1,param_2);
    if ((((iVar2 == 0) || (iVar2 = ASN1BEREncExplicitTag(uVar1,0x80000001,&param_2), iVar2 == 0)) ||
        ((iVar2 = ASN1BEREncS32(uVar1,2,*(undefined4 *)(param_3 + 0x10)), iVar2 == 0 ||
         (iVar2 = ASN1BEREncEndOfContents(uVar1,param_2), iVar2 == 0)))) ||
       ((((*param_3 & 0x80) != 0 &&
         (((iVar2 = ASN1BEREncExplicitTag(uVar1,0x80000002,&param_2), iVar2 == 0 ||
           (iVar2 = FUN_009be6c2(uVar1), iVar2 == 0)) ||
          (iVar2 = ASN1BEREncEndOfContents(uVar1,param_2), iVar2 == 0)))) ||
        ((((*param_3 & 0x40) != 0 &&
          (((iVar2 = ASN1BEREncExplicitTag(uVar1,0x80000003,&param_2), iVar2 == 0 ||
            (iVar2 = ASN1BEREncU32(uVar1,2,*(undefined4 *)(param_3 + 0x20)), iVar2 == 0)) ||
           (iVar2 = ASN1BEREncEndOfContents(uVar1,param_2), iVar2 == 0)))) ||
         (iVar2 = ASN1BEREncEndOfContents(uVar1,param_1), iVar2 == 0)))))) {
      bVar3 = false;
    }
    else {
      iVar2 = ASN1BEREncEndOfContents(uVar1,local_8);
      bVar3 = iVar2 != 0;
    }
  }
  return bVar3;
}

