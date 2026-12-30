// FUN_009bae86 at 009bae86

int __thiscall FUN_009bae86(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x410) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      iVar3 = (-(uint)(param_2 != 0) & 0xfff93ffa) + 0x8007000b;
    }
    else {
      puVar2 = *(undefined1 **)(param_1 + 0x408);
      uVar1 = *puVar2;
      *(undefined1 **)(param_1 + 0x408) = puVar2 + 1;
      *(undefined1 *)(param_1 + 0x414) = uVar1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      iVar3 = 0;
    }
  }
  else {
    *(int *)(param_1 + 0x410) = 0;
    iVar3 = 0;
  }
  return iVar3;
}

