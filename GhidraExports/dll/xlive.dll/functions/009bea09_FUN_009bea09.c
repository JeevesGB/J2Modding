// FUN_009bea09 at 009bea09

bool FUN_009bea09(undefined4 param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = param_1;
  iVar2 = param_2;
  if (param_2 == 0) {
    iVar2 = 0x10;
  }
  iVar2 = ASN1BEREncExplicitTag(param_1,iVar2,&param_1);
  if (((iVar2 == 0) || (iVar2 = ASN1BEREncExplicitTag(uVar1,0x80000000,&param_2), iVar2 == 0)) ||
     (iVar2 = ASN1CEREncGeneralizedTime(uVar1,0x18,param_3 + 2), iVar2 == 0)) {
    bVar3 = false;
  }
  else {
    iVar2 = ASN1BEREncEndOfContents(uVar1,param_2);
    if ((iVar2 == 0) ||
       (((*param_3 & 0x80) != 0 &&
        (((iVar2 = ASN1BEREncExplicitTag(uVar1,0x80000001,&param_2), iVar2 == 0 ||
          (iVar2 = ASN1BEREncS32(uVar1,2,*(undefined4 *)(param_3 + 0x10)), iVar2 == 0)) ||
         (iVar2 = ASN1BEREncEndOfContents(uVar1,param_2), iVar2 == 0)))))) {
      bVar3 = false;
    }
    else {
      iVar2 = ASN1BEREncEndOfContents(uVar1,param_1);
      bVar3 = iVar2 != 0;
    }
  }
  return bVar3;
}

