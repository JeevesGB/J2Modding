// FUN_009be50e at 009be50e

bool FUN_009be50e(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = 0x4000000d;
  }
  iVar1 = ASN1BERDecExplicitTag(param_1,iVar1,&param_2,&local_8);
  if ((iVar1 != 0) && (iVar1 = FUN_009bd82c(param_2), iVar1 != 0)) {
    iVar1 = ASN1BERDecEndOfContents(param_1,param_2,local_8);
    return iVar1 != 0;
  }
  return false;
}

