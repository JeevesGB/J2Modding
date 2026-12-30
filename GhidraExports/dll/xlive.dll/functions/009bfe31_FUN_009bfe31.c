// FUN_009bfe31 at 009bfe31

bool __fastcall FUN_009bfe31(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  byte *unaff_EBX;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  local_c = param_1;
  local_8 = param_1;
  iVar1 = ASN1BEREncExplicitTag(param_1,in_EAX,&local_c);
  if ((((((iVar1 != 0) && (iVar1 = ASN1BEREncExplicitTag(param_1,0x80000001,&local_8), iVar1 != 0))
        && (iVar1 = ASN1BEREncS32(param_1,2,*(undefined4 *)(unaff_EBX + 4)), iVar1 != 0)) &&
       ((iVar1 = ASN1BEREncEndOfContents(param_1,local_8), iVar1 != 0 &&
        (iVar1 = ASN1BEREncExplicitTag(param_1,0x80000002,&local_8), iVar1 != 0)))) &&
      (((iVar1 = ASN1BEREncS32(param_1,2,*(undefined4 *)(unaff_EBX + 8)), iVar1 != 0 &&
        (iVar1 = ASN1BEREncEndOfContents(param_1,local_8), iVar1 != 0)) &&
       ((((*unaff_EBX & 0x80) == 0 || (iVar1 = FUN_009beab4(unaff_EBX + 0xc), iVar1 != 0)) &&
        (iVar1 = ASN1BEREncExplicitTag(param_1,0x80000004,&local_8), iVar1 != 0)))))) &&
     ((iVar1 = FUN_009bfa5b(), iVar1 != 0 &&
      (iVar1 = ASN1BEREncEndOfContents(param_1,local_8), iVar1 != 0)))) {
    iVar1 = ASN1BEREncEndOfContents(param_1,local_c);
    return iVar1 != 0;
  }
  return false;
}

