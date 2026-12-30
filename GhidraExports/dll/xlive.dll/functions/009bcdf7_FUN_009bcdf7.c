// FUN_009bcdf7 at 009bcdf7

bool FUN_009bcdf7(undefined4 param_1,int *param_2)

{
  int in_EAX;
  int iVar1;
  bool bVar2;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = -0x7ffffffe;
  }
  iVar1 = ASN1BERDecExplicitTag(param_1,in_EAX,&local_10,&local_14);
  if ((iVar1 == 0) || (iVar1 = ASN1BERDecExplicitTag(local_10,0x10,&local_8,&local_c), iVar1 == 0))
  {
    bVar2 = false;
  }
  else {
    while (iVar1 = ASN1BERDecNotEndOfContents(local_8,local_c), iVar1 != 0) {
      iVar1 = ASN1BERDecPeekTag(local_8,local_18);
      if (iVar1 == 0) goto LAB_009bce9f;
      iVar1 = ASN1DecAlloc(local_8,0x10);
      *param_2 = iVar1;
      if ((iVar1 == 0) || (iVar1 = FUN_009bc4c6(local_8), iVar1 == 0)) goto LAB_009bce9f;
      param_2 = (int *)*param_2;
    }
    *param_2 = 0;
    iVar1 = ASN1BERDecEndOfContents(local_10,local_8,local_c);
    if (iVar1 == 0) {
LAB_009bce9f:
      bVar2 = false;
    }
    else {
      iVar1 = ASN1BERDecEndOfContents(param_1,local_10,local_14);
      bVar2 = iVar1 != 0;
    }
  }
  return bVar2;
}

