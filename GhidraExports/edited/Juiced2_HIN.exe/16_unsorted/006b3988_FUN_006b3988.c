// FUN_006b3988 at 006b3988

int __cdecl FUN_006b3988(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = iVar1 * 0x1c + -0x1c;
    for (uVar3 = *(uint *)(param_1[3] + -4 + iVar1 * 4); uVar3 != 0; uVar3 = uVar3 >> 1) {
      iVar2 = iVar2 + 1;
    }
    return iVar2;
  }
  return 0;
}

