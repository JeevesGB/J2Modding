// FUN_009be0ff at 009be0ff

bool FUN_009be0ff(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = 0x4000000f;
  }
  iVar1 = ASN1BERDecExplicitTag(param_1,iVar1,&local_10,&local_18);
  if (((iVar1 == 0) || (iVar1 = ASN1BERDecExplicitTag(local_10,0x10,&local_8,&local_14), iVar1 == 0)
      ) || (iVar1 = ASN1BERDecExplicitTag(local_8,0x80000000,&param_2,&local_c), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = ASN1BERDecS32Val(param_2,2,param_3);
    bVar2 = false;
    if (iVar1 != 0) {
      iVar1 = ASN1BERDecEndOfContents(local_8,param_2,local_c);
      if (((((iVar1 == 0) ||
            (iVar1 = ASN1BERDecExplicitTag(local_8,0x80000001,&param_2,&local_c), iVar1 == 0)) ||
           ((iVar1 = ASN1BERDecS32Val(param_2,2,param_3 + 4), iVar1 == 0 ||
            ((iVar1 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar1 == 0 ||
             (iVar1 = ASN1BERDecExplicitTag(local_8,0x80000002,&param_2,&local_c), iVar1 == 0))))))
          || (iVar1 = FUN_009bca62(param_2,0,param_3 + 8), iVar1 == 0)) ||
         ((iVar1 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar1 == 0 ||
          (iVar1 = ASN1BERDecEndOfContents(local_10,local_8,local_14), iVar1 == 0)))) {
        bVar2 = false;
      }
      else {
        iVar1 = ASN1BERDecEndOfContents(param_1,local_10,local_18);
        bVar2 = iVar1 != 0;
      }
    }
  }
  return bVar2;
}

