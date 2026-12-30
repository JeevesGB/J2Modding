// FUN_009bc1ee at 009bc1ee

bool __thiscall FUN_009bc1ee(int param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  bool bVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  iVar1 = ASN1BERDecExplicitTag(param_2,in_EAX,&local_c,&local_14);
  if (((iVar1 == 0) ||
      (iVar1 = ASN1BERDecExplicitTag(local_c,0x80000000,&local_8,&local_10), iVar1 == 0)) ||
     (iVar1 = ASN1BERDecS32Val(local_8,2,param_1), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10);
    if (((iVar1 == 0) ||
        (iVar1 = ASN1BERDecExplicitTag(local_c,0x80000001,&local_8,&local_10), iVar1 == 0)) ||
       ((iVar1 = ASN1BERDecGeneralizedTime(local_8,0x18,param_1 + 4), iVar1 == 0 ||
        (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 == 0)))) {
      bVar2 = false;
    }
    else {
      iVar1 = ASN1BERDecEndOfContents(param_2,local_c,local_14);
      bVar2 = iVar1 != 0;
    }
  }
  return bVar2;
}

