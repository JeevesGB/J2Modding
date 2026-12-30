// FUN_009bda8c at 009bda8c

bool __thiscall FUN_009bda8c(byte *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  code *pcVar2;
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
  if ((((iVar1 != 0) && (iVar1 = FUN_009bcbb6(local_8), iVar1 != 0)) &&
      (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)) &&
     ((((iVar1 = ASN1BERDecExplicitTag(local_c,0x80000001,&local_8,&local_10), iVar1 != 0 &&
        (iVar1 = FUN_009bc373(local_8,param_1 + 0x10), iVar1 != 0)) &&
       ((iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0 &&
        ((iVar1 = ASN1BERDecExplicitTag(local_c,0x80000002,&local_8,&local_10), iVar1 != 0 &&
         (iVar1 = ASN1BERDecS32Val(local_8,2,param_1 + 0x14), iVar1 != 0)))))) &&
      (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)))) {
    ASN1BERDecPeekTag(local_c,&local_14);
    if (local_14 == -0x7ffffffd) {
      *param_1 = *param_1 | 0x80;
      iVar1 = ASN1BERDecExplicitTag(local_c,0x80000003,&local_8,&local_10);
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = ASN1BERDecGeneralizedTime(local_8,0x18,param_1 + 0x18);
      if (iVar1 == 0) {
        return false;
      }
      iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10);
      if (iVar1 == 0) {
        return false;
      }
    }
    iVar1 = ASN1BERDecExplicitTag(local_c,0x80000004,&local_8,&local_10);
    if (((((iVar1 != 0) && (iVar1 = ASN1BERDecBitString(local_8,3,param_1 + 0x28), iVar1 != 0)) &&
         (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)) &&
        ((iVar1 = ASN1BERDecExplicitTag(local_c,0x80000005,&local_8,&local_10), iVar1 != 0 &&
         (iVar1 = ASN1BERDecGeneralizedTime(local_8,0x18,param_1 + 0x30), iVar1 != 0)))) &&
       (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)) {
      ASN1BERDecPeekTag(local_c,&local_14);
      if (local_14 == -0x7ffffffa) {
        *param_1 = *param_1 | 0x40;
        iVar1 = ASN1BERDecExplicitTag(local_c,0x80000006,&local_8,&local_10);
        if (iVar1 == 0) {
          return false;
        }
        iVar1 = ASN1BERDecGeneralizedTime(local_8,0x18,param_1 + 0x3e);
        if (iVar1 == 0) {
          return false;
        }
        iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10);
        if (iVar1 == 0) {
          return false;
        }
      }
      iVar1 = ASN1BERDecExplicitTag(local_c,0x80000007,&local_8,&local_10);
      if (((iVar1 != 0) &&
          (iVar1 = ASN1BERDecGeneralizedTime(local_8,0x18,param_1 + 0x4c), iVar1 != 0)) &&
         (iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10), iVar1 != 0)) {
        ASN1BERDecPeekTag(local_c,&local_14);
        pcVar2 = ASN1BERDecEndOfContents_exref;
        if (local_14 == -0x7ffffff8) {
          *param_1 = *param_1 | 0x20;
          iVar1 = ASN1BERDecExplicitTag(local_c,0x80000008,&local_8,&local_10);
          if (iVar1 == 0) {
            return false;
          }
          iVar1 = ASN1BERDecGeneralizedTime(local_8,0x18,param_1 + 0x5a);
          pcVar2 = ASN1BERDecEndOfContents_exref;
          if (iVar1 == 0) {
            return false;
          }
          iVar1 = ASN1BERDecEndOfContents(local_c,local_8,local_10);
          if (iVar1 == 0) {
            return false;
          }
        }
        iVar1 = ASN1BERDecExplicitTag(local_c,0x80000009,&local_8,&local_10);
        if ((((iVar1 != 0) &&
             (iVar1 = ASN1BERDecZeroCharString(local_8,0x1b,param_1 + 0x68), iVar1 != 0)) &&
            (iVar1 = (*pcVar2)(local_c,local_8,local_10), iVar1 != 0)) &&
           (((iVar1 = ASN1BERDecExplicitTag(local_c,0x8000000a,&local_8,&local_10), iVar1 != 0 &&
             (iVar1 = FUN_009bc407(local_8), iVar1 != 0)) &&
            (iVar1 = (*pcVar2)(local_c,local_8,local_10), iVar1 != 0)))) {
          ASN1BERDecPeekTag(local_c,&local_14);
          if (local_14 == -0x7ffffff5) {
            *param_1 = *param_1 | 0x10;
            iVar1 = ASN1BERDecExplicitTag(local_c,0x8000000b,&local_8,&local_10);
            if (iVar1 == 0) {
              return false;
            }
            iVar1 = FUN_009bc2b0(local_8,param_1 + 0x74);
            if (iVar1 == 0) {
              return false;
            }
            iVar1 = (*pcVar2)(local_c,local_8,local_10);
            if (iVar1 == 0) {
              return false;
            }
          }
          ASN1BERDecPeekTag(local_c,&local_14);
          if (local_14 == -0x7ffffff4) {
            *param_1 = *param_1 | 8;
            iVar1 = FUN_009bcd34(local_c,param_1 + 0x78);
            if (iVar1 == 0) {
              return false;
            }
          }
          iVar1 = (*pcVar2)(param_2,local_c,local_18);
          return iVar1 != 0;
        }
      }
    }
  }
  return false;
}

