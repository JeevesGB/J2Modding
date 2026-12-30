// FUN_009bca62 at 009bca62

bool FUN_009bca62(undefined4 param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    iVar2 = 0x10;
  }
  iVar2 = ASN1BERDecExplicitTag(param_1,iVar2,&local_8,&local_14);
  pbVar1 = param_3;
  if (iVar2 == 0) {
    return false;
  }
  *param_3 = 0;
  iVar2 = ASN1BERDecExplicitTag(local_8,0x80000000,&param_2,&local_c);
  if (((iVar2 != 0) && (iVar2 = ASN1BERDecS32Val(param_2,2,pbVar1 + 4), iVar2 != 0)) &&
     (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)) {
    ASN1BERDecPeekTag(local_8,&local_10);
    if (local_10 == -0x7fffffff) {
      *pbVar1 = *pbVar1 | 0x80;
      iVar2 = ASN1BERDecExplicitTag(local_8,0x80000001,&param_2,&local_c);
      if (iVar2 == 0) {
        return false;
      }
      iVar2 = ASN1BERDecS32Val(param_2,2,pbVar1 + 8);
      if (iVar2 == 0) {
        return false;
      }
      iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c);
      if (iVar2 == 0) {
        return false;
      }
    }
    iVar2 = ASN1BERDecExplicitTag(local_8,0x80000002,&param_2,&local_c);
    if (((iVar2 != 0) && (iVar2 = ASN1BERDecOctetString(param_2,4,pbVar1 + 0xc), iVar2 != 0)) &&
       (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)) {
      iVar2 = ASN1BERDecEndOfContents(param_1,local_8,local_14);
      return iVar2 != 0;
    }
  }
  return false;
}

