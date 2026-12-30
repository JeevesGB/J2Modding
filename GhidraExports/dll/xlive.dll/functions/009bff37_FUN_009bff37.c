// FUN_009bff37 at 009bff37

bool FUN_009bff37(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = 0x4000000a;
  }
  iVar1 = ASN1BEREncExplicitTag(param_1,iVar1,&param_2);
  if ((iVar1 != 0) && (iVar1 = FUN_009bfe31(), iVar1 != 0)) {
    iVar1 = ASN1BEREncEndOfContents(param_1,param_2);
    return iVar1 != 0;
  }
  return false;
}

