// FUN_0091d9e3 at 0091d9e3

void __fastcall FUN_0091d9e3(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  do {
    iVar1 = *(int *)(iVar3 + 0x10);
    uVar2 = FUN_0091d99e(*(undefined4 *)(iVar3 + 0x14),iVar1);
    *(undefined1 *)(iVar3 + 0xc) = uVar2;
    iVar3 = iVar1;
  } while (iVar1 != *(int *)(param_1 + 0x10));
  return;
}

