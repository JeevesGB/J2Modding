// FUN_00975319 at 00975319

int FUN_00975319(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  iVar2 = 0;
  do {
    if (param_2 <= uVar3) {
      return iVar1;
    }
    iVar1 = FUN_004d9674(param_3,param_4 - iVar2,L"%02x",*(undefined1 *)(uVar3 + param_1));
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 2;
    param_3 = param_3 + 4;
  } while (-1 < iVar1);
  return iVar1;
}

