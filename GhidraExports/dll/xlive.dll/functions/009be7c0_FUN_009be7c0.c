// FUN_009be7c0 at 009be7c0

bool __fastcall FUN_009be7c0(undefined4 *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  local_c = param_1;
  local_8 = param_1;
  iVar1 = ASN1BEREncExplicitTag(param_2,in_EAX,&local_c);
  if ((((iVar1 != 0) && (iVar1 = ASN1BEREncExplicitTag(param_2,0x80000000,&local_8), iVar1 != 0)) &&
      (iVar1 = ASN1BEREncS32(param_2,2,*param_1), iVar1 != 0)) &&
     ((iVar1 = ASN1BEREncEndOfContents(param_2,local_8), iVar1 != 0 &&
      (iVar1 = FUN_009be63a(param_1 + 1), iVar1 != 0)))) {
    iVar1 = ASN1BEREncEndOfContents(param_2,local_c);
    return iVar1 != 0;
  }
  return false;
}

