// FUN_008f3248 at 008f3248

void __thiscall FUN_008f3248(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(uint *)(param_1 + 4) & 0x4000000) != 0) && ((*(uint *)(param_1 + 4) & 0x40000000) == 0)) {
    iVar3 = FUN_008f1d72(0);
    while (iVar2 = iVar3, iVar2 != 0) {
      iVar3 = FUN_008f1d72(iVar2);
      if (((((*(uint *)(iVar2 + 0x28) & 0x800) != 0) && (1 < *(byte *)(iVar2 + 0xa0))) &&
          (iVar1 = *(int *)(iVar2 + 0x68), iVar1 != 0)) &&
         ((iVar1 == param_2 || ((param_2 == 0 && ((iVar1 == 0 || ((char)iVar1 != '\0')))))))) {
        FUN_00904ffd(iVar2,0x80072746);
      }
    }
  }
  return;
}

