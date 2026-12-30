// FUN_009bf6f9 at 009bf6f9

bool __thiscall FUN_009bf6f9(undefined4 param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = -0x80000000;
  }
  local_c = param_1;
  local_8 = param_1;
  iVar1 = ASN1BEREncExplicitTag(param_1,in_EAX,&local_c);
  if ((iVar1 != 0) && (iVar1 = ASN1BEREncExplicitTag(param_1,0x10,&local_8), iVar1 != 0)) {
    for (param_2 = (undefined4 *)*param_2; param_2 != (undefined4 *)0x0;
        param_2 = (undefined4 *)*param_2) {
      iVar1 = FUN_009bf386();
      if (iVar1 == 0) {
        return false;
      }
    }
    iVar1 = ASN1BEREncEndOfContents(param_1,local_8);
    if (iVar1 != 0) {
      iVar1 = ASN1BEREncEndOfContents(param_1,local_c);
      return iVar1 != 0;
    }
  }
  return false;
}

