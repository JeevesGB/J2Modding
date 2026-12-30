// FUN_009bd4ba at 009bd4ba

bool FUN_009bd4ba(undefined4 param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    iVar2 = 0x40000002;
  }
  iVar2 = ASN1BERDecExplicitTag(param_1,iVar2,&local_14,&local_1c);
  if ((iVar2 == 0) ||
     (iVar2 = ASN1BERDecExplicitTag(local_14,0x10,&local_8,&local_18), pbVar1 = param_3, iVar2 == 0)
     ) {
    return false;
  }
  *param_3 = 0;
  iVar2 = ASN1BERDecExplicitTag(local_8,0x80000000,&param_2,&local_c);
  if (((((iVar2 != 0) && (iVar2 = ASN1BERDecS32Val(param_2,2,pbVar1 + 4), iVar2 != 0)) &&
       (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)) &&
      (((iVar2 = ASN1BERDecExplicitTag(local_8,0x80000001,&param_2,&local_c), iVar2 != 0 &&
        (iVar2 = ASN1BERDecZeroCharString(param_2,0x1b,pbVar1 + 8), iVar2 != 0)) &&
       ((iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0 &&
        ((iVar2 = ASN1BERDecExplicitTag(local_8,0x80000002,&param_2,&local_c), iVar2 != 0 &&
         (iVar2 = FUN_009bc407(param_2), iVar2 != 0)))))))) &&
     (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)) {
    ASN1BERDecPeekTag(local_8,&local_10);
    if (local_10 == -0x7ffffffd) {
      *pbVar1 = *pbVar1 | 0x80;
      iVar2 = ASN1BERDecExplicitTag(local_8,0x80000003,&param_2,&local_c);
      if (iVar2 == 0) {
        return false;
      }
      iVar2 = FUN_009bcbb6(param_2);
      if (iVar2 == 0) {
        return false;
      }
      iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c);
      if (iVar2 == 0) {
        return false;
      }
    }
    iVar2 = ASN1BERDecExplicitTag(local_8,0x80000004,&param_2,&local_c);
    if (((((iVar2 != 0) && (iVar2 = ASN1BERDecS32Val(param_2,2,pbVar1 + 0x20), iVar2 != 0)) &&
         (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)) &&
        ((iVar2 = ASN1BERDecExplicitTag(local_8,0x80000005,&param_2,&local_c), iVar2 != 0 &&
         (iVar2 = ASN1BERDecGeneralizedTime(param_2,0x18,pbVar1 + 0x24), iVar2 != 0)))) &&
       (iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c), iVar2 != 0)) {
      ASN1BERDecPeekTag(local_8,&local_10);
      if (local_10 == -0x7ffffffa) {
        *pbVar1 = *pbVar1 | 0x40;
        iVar2 = ASN1BERDecExplicitTag(local_8,0x80000006,&param_2,&local_c);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = FUN_009bcbb6(param_2);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c);
        if (iVar2 == 0) {
          return false;
        }
      }
      ASN1BERDecPeekTag(local_8,&local_10);
      if (local_10 == -0x7ffffff9) {
        *pbVar1 = *pbVar1 | 0x20;
        iVar2 = ASN1BERDecExplicitTag(local_8,0x80000007,&param_2,&local_c);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = ASN1BERDecU32Val(param_2,2,pbVar1 + 0x40);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c);
        if (iVar2 == 0) {
          return false;
        }
      }
      ASN1BERDecPeekTag(local_8,&local_10);
      if (local_10 == -0x7ffffff8) {
        *pbVar1 = *pbVar1 | 0x10;
        iVar2 = ASN1BERDecExplicitTag(local_8,0x80000008,&param_2,&local_c);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = FUN_009bc2b0(param_2,pbVar1 + 0x44);
        if (iVar2 == 0) {
          return false;
        }
        iVar2 = ASN1BERDecEndOfContents(local_8,param_2,local_c);
        if (iVar2 == 0) {
          return false;
        }
      }
      iVar2 = ASN1BERDecEndOfContents(local_14,local_8,local_18);
      if (iVar2 != 0) {
        iVar2 = ASN1BERDecEndOfContents(param_1,local_14,local_1c);
        return iVar2 != 0;
      }
    }
  }
  return false;
}

