// FUN_009bc407 at 009bc407

bool __thiscall FUN_009bc407(int param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  iVar1 = ASN1BERDecExplicitTag(param_2,in_EAX,&local_8,&local_14);
  if ((((iVar1 != 0) &&
       (iVar1 = ASN1BERDecExplicitTag(local_8,0x80000000,&local_c,&local_10), iVar1 != 0)) &&
      (iVar1 = ASN1BERDecS32Val(local_c,2,param_1), iVar1 != 0)) &&
     ((iVar1 = ASN1BERDecEndOfContents(local_8,local_c,local_10), iVar1 != 0 &&
      (iVar1 = FUN_009bc129(local_8,param_1 + 4), iVar1 != 0)))) {
    iVar1 = ASN1BERDecEndOfContents(param_2,local_8,local_14);
    return iVar1 != 0;
  }
  return false;
}

