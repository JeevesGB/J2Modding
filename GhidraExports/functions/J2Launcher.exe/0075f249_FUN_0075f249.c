// FUN_0075f249 at 0075f249

undefined4 FUN_0075f249(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_1 != 0) && (0 < param_2)) && (param_3 != 0)) && (iVar3 = 0, 0 < param_2)) {
    do {
      iVar1 = *(int *)(param_1 + iVar3 * 4);
      if ((*(byte *)(iVar1 + 0x24) & 0x20) != 0) {
        iVar2 = *(int *)(iVar1 + 8);
        if (((iVar2 == 0) && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x14) != 0)) {
          iVar2 = *(int *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 0xc) <= param_3) && (param_3 < *(uint *)(iVar1 + 0xc) + iVar2)) {
          return 1;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
  return 0;
}

