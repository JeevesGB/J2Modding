// FUN_0091b100 at 0091b100

void __fastcall FUN_0091b100(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xcc);
  while (iVar1 != 0) {
    iVar2 = FUN_00919c52();
    if ((iVar2 == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
      iVar1 = *(int *)(iVar1 + 0x4c);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x4c);
      FUN_0091af02(*(int *)(iVar1 + 0x18));
      FUN_0091a6b2(iVar1);
      FUN_0091a642(iVar1);
      FUN_00919ce8(iVar1);
      iVar1 = iVar2;
    }
  }
  return;
}

