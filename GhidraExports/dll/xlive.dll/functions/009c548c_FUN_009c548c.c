// FUN_009c548c at 009c548c

int __fastcall FUN_009c548c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x2c);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x2c);
    local_8 = param_1;
    iVar1 = FUN_009c540f((undefined4 *)(param_1 + 0x4c),(undefined4 *)(param_1 + 0x6c));
    if (-1 < iVar1) {
      local_8 = 0;
      iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
      if (-1 < iVar1) {
        FUN_0093c4c9(local_8,0,*(undefined4 *)(param_1 + 0x6c),*(undefined1 *)(param_1 + 8));
      }
      iVar1 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0xffe,100);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x28) = 1;
      }
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}

