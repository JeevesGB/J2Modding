// FUN_009be767 at 009be767

bool FUN_009be767(undefined4 param_1,undefined4 *param_2)

{
  int in_EAX;
  int iVar1;
  bool bVar2;
  undefined4 local_8;
  
  if (in_EAX == 0) {
    in_EAX = 0x10;
  }
  iVar1 = ASN1BEREncExplicitTag(param_1,in_EAX,&local_8);
  bVar2 = false;
  if (iVar1 != 0) {
    for (param_2 = (undefined4 *)*param_2; param_2 != (undefined4 *)0x0;
        param_2 = (undefined4 *)*param_2) {
      iVar1 = FUN_009be6c2(param_1);
      if (iVar1 == 0) {
        return false;
      }
    }
    iVar1 = ASN1BEREncEndOfContents(param_1,local_8);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}

