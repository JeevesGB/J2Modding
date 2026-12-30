// FUN_009bc373 at 009bc373

bool FUN_009bc373(undefined4 param_1,int *param_2)

{
  int in_EAX;
  int iVar1;
  bool bVar2;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  iVar1 = ASN1BERDecExplicitTag(param_1,in_EAX,&local_8,&local_c);
  bVar2 = false;
  if (iVar1 != 0) {
    while (iVar1 = ASN1BERDecNotEndOfContents(local_8,local_c), iVar1 != 0) {
      iVar1 = ASN1BERDecPeekTag(local_8,local_10);
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = ASN1DecAlloc(local_8,0x18);
      *param_2 = iVar1;
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = FUN_009bc1ee(local_8);
      if (iVar1 == 0) {
        return false;
      }
      param_2 = (int *)*param_2;
    }
    *param_2 = 0;
    iVar1 = ASN1BERDecEndOfContents(param_1,local_8,local_c);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

