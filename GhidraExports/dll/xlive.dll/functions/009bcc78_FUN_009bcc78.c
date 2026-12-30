// FUN_009bcc78 at 009bcc78

bool FUN_009bcc78(undefined4 param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  
  uVar1 = param_1;
  iVar3 = param_2;
  if (param_2 == 0) {
    iVar3 = 0x10;
  }
  iVar3 = ASN1BEREncExplicitTag(param_1,iVar3,&param_1);
  if ((iVar3 == 0) ||
     (iVar3 = ASN1BEREncExplicitTag(uVar1,0x80000000,&param_2), pbVar2 = param_3, iVar3 == 0)) {
    bVar4 = false;
  }
  else {
    iVar3 = ASN1BEREncBool(uVar1,1,param_3[2]);
    if (((iVar3 == 0) || (iVar3 = ASN1BEREncEndOfContents(uVar1,param_2), iVar3 == 0)) ||
       (((*pbVar2 & 0x80) != 0 && (iVar3 = FUN_009bc045(pbVar2 + 4), iVar3 == 0)))) {
      bVar4 = false;
    }
    else {
      iVar3 = ASN1BEREncEndOfContents(uVar1,param_1);
      bVar4 = iVar3 != 0;
    }
  }
  return bVar4;
}

