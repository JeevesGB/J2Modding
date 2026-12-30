// FUN_009bdf22 at 009bdf22

bool FUN_009bdf22(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = 0x4000000e;
  }
  iVar1 = ASN1BERDecExplicitTag(param_1,iVar1,&local_10,&local_18);
  if (((iVar1 == 0) || (iVar1 = ASN1BERDecExplicitTag(local_10,0x10,&local_8,&local_14), iVar1 == 0)
      ) || (iVar1 = ASN1BERDecExplicitTag(local_8,0x80000000,&param_2,&local_c), iVar1 == 0)) {
    bVar3 = false;
  }
  else {
    iVar1 = ASN1BERDecS32Val(param_2,2,param_3);
    bVar3 = false;
    if (iVar1 != 0) {
      iVar1 = ASN1BERDecEndOfContents(local_8,param_2,local_c);
      if ((((iVar1 == 0) ||
           (iVar1 = ASN1BERDecExplicitTag(local_8,0x80000001,&param_2,&local_c), iVar1 == 0)) ||
          ((iVar1 = ASN1BERDecS32Val(param_2,2,param_3 + 4), iVar1 == 0 ||
           ((iVar1 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar1 == 0 ||
            (iVar2 = ASN1BERDecExplicitTag(local_8,0x80000002,&param_2,&local_c), iVar1 = param_3,
            iVar2 == 0)))))) ||
         ((iVar2 = ASN1BERDecBitString(param_2,3,param_3 + 8), iVar2 == 0 ||
          (((((iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 == 0 ||
              (iVar2 = ASN1BERDecExplicitTag(local_8,0x80000003,&param_2,&local_c), iVar2 == 0)) ||
             (iVar2 = FUN_009bceba(param_2,0,iVar1 + 0x10), iVar2 == 0)) ||
            ((iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 == 0 ||
             (iVar2 = ASN1BERDecExplicitTag(local_8,0x80000004,&param_2,&local_c), iVar2 == 0)))) ||
           ((iVar1 = FUN_009bca62(param_2,0,iVar1 + 0x3c), iVar1 == 0 ||
            ((iVar1 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar1 == 0 ||
             (iVar1 = ASN1BERDecEndOfContents(local_10,local_8,local_14), iVar1 == 0)))))))))) {
        bVar3 = false;
      }
      else {
        iVar1 = ASN1BERDecEndOfContents(param_1,local_10,local_18);
        bVar3 = iVar1 != 0;
      }
    }
  }
  return bVar3;
}

