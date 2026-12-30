// FUN_009c33ca at 009c33ca

int __fastcall FUN_009c33ca(int param_1)

{
  int iVar1;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_8;
  
  iVar1 = FUN_0093e754(*(undefined4 *)(param_1 + 4),L"Multiline",&local_8);
  if (-1 < iVar1) {
    FUN_0093ce6c(local_1c);
    iVar1 = FUN_0093e98b(*(undefined4 *)(param_1 + 4),local_8,0,local_1c);
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 0xc) = local_18;
    }
    FUN_0093d24e(local_1c);
  }
  return iVar1;
}

