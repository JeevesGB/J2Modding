// FUN_009bd82c at 009bd82c

bool __thiscall FUN_009bd82c(byte *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  iVar1 = ASN1BERDecExplicitTag(param_2,in_EAX,&local_c,&local_18);
  if (iVar1 == 0) {
    return false;
  }
  *param_1 = 0;
  iVar1 = ASN1BERDecExplicitTag(local_c,0x80000000,&local_8,&local_10);
  if (((((iVar1 != 0) && (iVar1 = ASN1BERDecS32Val(local_8,2,param_1 + 4), iVar1 != 0)) &&
       (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)) &&
      ((iVar1 = ASN1BERDecExplicitTag(local_c,0x80000001,&local_8,&local_10), iVar1 != 0 &&
       (iVar1 = ASN1BERDecS32Val(local_8,2,param_1 + 8), iVar1 != 0)))) &&
     (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)) {
    ASN1BERDecPeekTag(local_c,&local_14);
    if (local_14 == -0x7ffffffe) {
      *param_1 = *param_1 | 0x80;
      iVar1 = FUN_009bcdf7(local_c,param_1 + 0xc);
      if (iVar1 == 0) {
        return false;
      }
    }
    iVar1 = ASN1BERDecExplicitTag(local_c,0x80000003,&local_8,&local_10);
    if ((((iVar1 != 0) &&
         (iVar1 = ASN1BERDecZeroCharString(local_8,0x1b,param_1 + 0x10), iVar1 != 0)) &&
        ((iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0 &&
         (((iVar1 = ASN1BERDecExplicitTag(local_c,0x80000004,&local_8,&local_10), iVar1 != 0 &&
           (iVar1 = FUN_009bc407(local_8), iVar1 != 0)) &&
          (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)))))) &&
       (((iVar1 = ASN1BERDecExplicitTag(local_c,0x80000005,&local_8,&local_10), iVar1 != 0 &&
         (iVar1 = FUN_009bceba(local_8,0,param_1 + 0x1c), iVar1 != 0)) &&
        ((iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0 &&
         (((iVar1 = ASN1BERDecExplicitTag(local_c,0x80000006,&local_8,&local_10), iVar1 != 0 &&
           (iVar1 = FUN_009bca62(local_8,0,param_1 + 0x48), iVar1 != 0)) &&
          (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)))))))) {
      iVar1 = ASN1BERDecEndOfContents(param_2,local_c,local_18);
      return iVar1 != 0;
    }
  }
  return false;
}

