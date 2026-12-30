// FUN_00bab0b8 at 00bab0b8

int __fastcall FUN_00bab0b8(int param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if (in_EAX == 5) {
    FUN_00bac5b8();
    FUN_00bac058();
    return -4;
  }
  if ((*(byte *)(param_1 + 0x18) & 0x83) != 0) {
    iVar2 = FUN_00bb02e8();
    iVar2 = iVar2 + -1;
    FUN_00bb02a8();
    FUN_00bb0268();
    iVar1 = FUN_00bb0128();
    if (iVar1 < 0) {
      iVar2 = -1;
    }
    else if (*(int *)(param_1 + 0x28) != 0) {
      FUN_00baa528();
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return iVar2 + -2;
}

