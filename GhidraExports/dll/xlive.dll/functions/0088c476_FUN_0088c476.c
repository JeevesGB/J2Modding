// FUN_0088c476 at 0088c476

int __fastcall FUN_0088c476(int param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  iVar2 = *(int *)(param_1 + 100);
  iVar3 = 0;
  if (iVar2 == 0) {
    if (((*(char *)(param_1 + 0x5c) != '\0') && (*(int *)(param_1 + 0x78) != -1)) &&
       (DVar1 = GetTickCount(), *(int *)(param_1 + 0x7c) + 100U < DVar1)) {
      *(DWORD *)(param_1 + 0x7c) = DVar1;
      do {
        iVar2 = Ordinal_651(*(undefined4 *)(param_1 + 0x78),10,local_c,local_8);
        if (iVar2 == 0) {
          return iVar3;
        }
        iVar3 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x58),1,&local_14);
      } while (((-1 < iVar3) && (local_14 == *(int *)(param_1 + 0x70))) &&
              (local_10 == *(int *)(param_1 + 0x74)));
      FUN_004fed7a();
    }
  }
  else if (iVar2 == 1) {
    FUN_004fed7a();
  }
  else if (iVar2 == 2) {
    FUN_004fed25(0);
  }
  return 0;
}

