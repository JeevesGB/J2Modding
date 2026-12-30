// FUN_009c314c at 009c314c

undefined4 FUN_009c314c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0094b277(param_1);
  iVar2 = FUN_009531bd(param_1);
  if ((((param_2 < 0) || (iVar1 < 0)) || (iVar2 < 1)) ||
     ((param_2 < iVar1 || (iVar2 + iVar1 <= param_2)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

