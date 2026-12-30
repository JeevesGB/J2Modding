// FUN_009bf69d at 009bf69d

bool FUN_009bf69d(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar1 = 0x10;
  }
  iVar1 = ASN1BEREncExplicitTag(param_1,iVar1,&param_2);
  bVar3 = false;
  if (iVar1 != 0) {
    for (puVar2 = (undefined4 *)*param_3; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)*puVar2) {
      iVar1 = FUN_009beb25(param_1,0,puVar2 + 1);
      if (iVar1 == 0) {
        return false;
      }
    }
    iVar1 = ASN1BEREncEndOfContents(param_1,param_2);
    bVar3 = iVar1 != 0;
  }
  return bVar3;
}

