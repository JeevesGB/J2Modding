// FUN_008d1af4 at 008d1af4

undefined4 __thiscall FUN_008d1af4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *(undefined1 *)(param_1 + 0x20) = 1;
  iVar1 = DAT_00a7b654;
  if (param_2 < 0) {
    FUN_008d197e();
  }
  else {
    if (*(int *)(DAT_00a7b654 + 0xa8) == 0 && *(int *)(DAT_00a7b654 + 0xac) == 0) {
      *(undefined4 *)(DAT_00a7b654 + 0xa8) = *(undefined4 *)(param_1 + 0xae0);
      *(undefined4 *)(iVar1 + 0xac) = *(undefined4 *)(param_1 + 0xae4);
    }
    local_c = 0;
    local_8 = 0;
    iVar2 = FUN_0053c372(&local_c);
    if ((-1 < iVar2) && (local_c == 0 && local_8 == 0)) {
      FUN_0053c392(*(undefined4 *)(param_1 + 0xae0),*(undefined4 *)(param_1 + 0xae4));
    }
    iVar2 = FUN_0053bdeb(*(undefined4 *)(DAT_00a7b654 + 0x58),1,&local_14);
    if (((iVar2 < 0) || (local_14 != *(int *)(iVar1 + 0xa8))) ||
       (local_10 != *(int *)(iVar1 + 0xac))) {
      FUN_008d180b();
    }
    else {
      FUN_008d1a8d(0);
    }
  }
  return 0;
}

