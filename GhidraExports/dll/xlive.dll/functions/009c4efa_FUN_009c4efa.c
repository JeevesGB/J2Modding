// FUN_009c4efa at 009c4efa

void __fastcall FUN_009c4efa(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 local_24;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(param_1 + 0x40) == 0) && (*(int *)(param_1 + 0x44) == 0)) {
    iVar2 = FUN_00543191(0x120);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      FUN_00982c01();
    }
    *(int *)(param_1 + 0x40) = iVar2;
    if (iVar2 != 0) {
      pcVar3 = "Xbox Downloader/3.5.0092.0";
      puVar4 = &local_24;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        puVar4 = puVar4 + 1;
      }
      cVar1 = *(char *)(param_1 + 0x3c);
      *(undefined2 *)puVar4 = *(undefined2 *)pcVar3;
      *(char *)((int)puVar4 + 2) = pcVar3[2];
      iVar2 = FUN_00983279(*(undefined4 *)(param_1 + 0x30),*(undefined2 *)(param_1 + 0x34),&local_24
                           ,cVar1 == '\0');
      if (-1 < iVar2) {
        FUN_009c4d1c();
      }
    }
  }
  FUN_0045228a();
  return;
}

