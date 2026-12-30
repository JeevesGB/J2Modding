// FUN_009bf8c0 at 009bf8c0

bool FUN_009bf8c0(undefined4 param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_8;
  
  uVar1 = param_1;
  iVar3 = param_2;
  if (param_2 == 0) {
    iVar3 = 0x4000001d;
  }
  iVar3 = ASN1BEREncExplicitTag(param_1,iVar3,&local_8);
  if ((iVar3 == 0) ||
     (iVar3 = ASN1BEREncExplicitTag(uVar1,0x10,&param_1), pbVar2 = param_3, iVar3 == 0)) {
    bVar4 = false;
  }
  else {
    iVar3 = FUN_009bf6f9(param_3 + 4);
    if ((((((iVar3 == 0) ||
           (((*pbVar2 & 0x80) != 0 &&
            (((iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000001,&param_2), iVar3 == 0 ||
              (iVar3 = ASN1BEREncS32(uVar1,2,*(undefined4 *)(pbVar2 + 8)), iVar3 == 0)) ||
             (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)))))) ||
          (((*pbVar2 & 0x40) != 0 &&
           (((iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000002,&param_2), iVar3 == 0 ||
             (iVar3 = ASN1CEREncGeneralizedTime(uVar1,0x18,pbVar2 + 0xc), iVar3 == 0)) ||
            (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)))))) ||
         ((((*pbVar2 & 0x20) != 0 &&
           (((iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000003,&param_2), iVar3 == 0 ||
             (iVar3 = ASN1BEREncS32(uVar1,2,*(undefined4 *)(pbVar2 + 0x1c)), iVar3 == 0)) ||
            (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)))) ||
          (((*pbVar2 & 0x10) != 0 &&
           (((iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000004,&param_2), iVar3 == 0 ||
             (iVar3 = FUN_009be6c2(uVar1), iVar3 == 0)) ||
            (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)))))))) ||
        (((*pbVar2 & 8) != 0 &&
         (((iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000005,&param_2), iVar3 == 0 ||
           (iVar3 = FUN_009be6c2(uVar1), iVar3 == 0)) ||
          (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)))))) ||
       (iVar3 = ASN1BEREncEndOfContents(uVar1,param_1), iVar3 == 0)) {
      bVar4 = false;
    }
    else {
      iVar3 = ASN1BEREncEndOfContents(uVar1,local_8);
      bVar4 = iVar3 != 0;
    }
  }
  return bVar4;
}

