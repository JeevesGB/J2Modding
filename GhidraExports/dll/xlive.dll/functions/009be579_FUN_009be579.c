// FUN_009be579 at 009be579

bool FUN_009be579(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = 0x40000019;
  }
  iVar1 = ASN1BERDecExplicitTag(param_1,iVar1,&param_2,&local_8);
  if ((iVar1 != 0) && (iVar1 = FUN_009bda8c(param_2), iVar1 != 0)) {
    iVar1 = ASN1BERDecEndOfContents(param_1,param_2,local_8);
    return iVar1 != 0;
  }
  return false;
}

