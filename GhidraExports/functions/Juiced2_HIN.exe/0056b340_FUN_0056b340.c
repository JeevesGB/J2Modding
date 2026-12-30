// FUN_0056b340 at 0056b340

void __fastcall FUN_0056b340(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_2 + 0xf0) - *(int *)(param_2 + 0xec) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0xec) + uVar3 * 4);
      if (((iVar1 != 0) &&
          (((iVar2 = *(int *)(iVar1 + 0x44), iVar2 != 0 &&
            ((*(uint *)(iVar2 + 0x3c) & 0x300) == 0x200)) ||
           (iVar2 = *(int *)(iVar1 + 0x40), iVar2 != 0)))) && ((*(uint *)(iVar2 + 0x3c) & 2) == 0))
      {
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_2 + 0xf0) - *(int *)(param_2 + 0xec) >> 2));
  }
  return;
}

