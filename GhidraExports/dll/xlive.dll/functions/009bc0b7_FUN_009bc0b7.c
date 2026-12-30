// FUN_009bc0b7 at 009bc0b7

bool FUN_009bc0b7(undefined4 *param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = -0x7ffffff8;
  }
  iVar1 = ASN1BEREncExplicitTag(unaff_EDI,in_EAX,&local_c);
  if ((iVar1 != 0) && (iVar1 = ASN1BEREncExplicitTag(unaff_EDI,0x10,&local_8), iVar1 != 0)) {
    for (param_1 = (undefined4 *)*param_1; param_1 != (undefined4 *)0x0;
        param_1 = (undefined4 *)*param_1) {
      iVar1 = ASN1BEREncS32(unaff_EDI,2,param_1[1]);
      if (iVar1 == 0) {
        return false;
      }
    }
    iVar1 = ASN1BEREncEndOfContents(unaff_EDI,local_8);
    if (iVar1 != 0) {
      iVar1 = ASN1BEREncEndOfContents(unaff_EDI,local_c);
      return iVar1 != 0;
    }
  }
  return false;
}

