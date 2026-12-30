// FUN_009bceba at 009bceba

bool FUN_009bceba(undefined4 param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    iVar2 = 0x40000001;
  }
  iVar2 = ASN1BERDecExplicitTag(param_1,iVar2,&local_10,&local_18);
  if ((iVar2 != 0) &&
     (iVar2 = ASN1BERDecExplicitTag(local_10,0x10,&local_8,&local_14), puVar1 = param_3, iVar2 != 0)
     ) {
    *param_3 = 0;
    iVar2 = ASN1BERDecExplicitTag(local_8,0x80000000,&param_2,&local_c);
    if (((iVar2 != 0) &&
        ((((iVar2 = ASN1BERDecS32Val(param_2,2,puVar1 + 4), iVar2 != 0 &&
           (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)) &&
          (iVar2 = ASN1BERDecExplicitTag(local_8,0x80000001,&param_2,&local_c), iVar2 != 0)) &&
         ((iVar2 = ASN1BERDecZeroCharString(param_2,0x1b,puVar1 + 8), iVar2 != 0 &&
          (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)))))) &&
       ((iVar2 = ASN1BERDecExplicitTag(local_8,0x80000002,&param_2,&local_c), iVar2 != 0 &&
        (((iVar2 = FUN_009bc407(param_2), iVar2 != 0 &&
          (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)) &&
         ((iVar2 = ASN1BERDecExplicitTag(local_8,0x80000003,&param_2,&local_c), iVar2 != 0 &&
          ((iVar2 = FUN_009bca62(param_2,0,puVar1 + 0x14), iVar2 != 0 &&
           (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)))))))))) {
      ASN1BERDecPeekTag(local_8,local_1c);
      iVar2 = ASN1BERDecEndOfContents(local_10,local_8,local_14);
      if (iVar2 != 0) {
        iVar2 = ASN1BERDecEndOfContents(param_1,local_10,local_18);
        return iVar2 != 0;
      }
    }
  }
  return false;
}

