// FUN_009be6c2 at 009be6c2

bool __thiscall FUN_009be6c2(undefined4 *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  local_c = param_1;
  local_8 = param_1;
  iVar1 = ASN1BEREncExplicitTag(param_2,in_EAX,&local_c);
  if ((((iVar1 != 0) && (iVar1 = ASN1BEREncExplicitTag(param_2,0x80000000,&local_8), iVar1 != 0)) &&
      (iVar1 = ASN1BEREncS32(param_2,2,*param_1), iVar1 != 0)) &&
     (((iVar1 = ASN1BEREncEndOfContents(param_2,local_8), iVar1 != 0 &&
       (iVar1 = ASN1BEREncExplicitTag(param_2,0x80000001,&local_8), iVar1 != 0)) &&
      ((iVar1 = ASN1BEREncOctetString(param_2,4,param_1[1],param_1[2]), iVar1 != 0 &&
       (iVar1 = ASN1BEREncEndOfContents(param_2,local_8), iVar1 != 0)))))) {
    iVar1 = ASN1BEREncEndOfContents(param_2,local_c);
    return iVar1 != 0;
  }
  return false;
}

