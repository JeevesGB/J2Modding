// FUN_008f6c69 at 008f6c69

int __thiscall FUN_008f6c69(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if ((param_2 != 0) && ((char)param_2 == '\0')) {
    uVar3 = 0;
    piVar2 = (int *)(param_1 + 0x180);
    do {
      if (((param_2 >> 0x18 < (uint)*(byte *)((int)piVar2 + 10)) && (*piVar2 != 0)) &&
         (iVar1 = (param_2 >> 0x18) * 0x138 + *piVar2, *(uint *)(iVar1 + 4) == param_2)) {
        *param_3 = uVar3 + 1;
        return iVar1;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 0x20;
    } while (uVar3 < 4);
  }
  return 0;
}

