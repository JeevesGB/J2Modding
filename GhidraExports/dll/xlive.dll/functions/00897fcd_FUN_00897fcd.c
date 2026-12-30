// FUN_00897fcd at 00897fcd

void __fastcall FUN_00897fcd(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *(undefined1 *)(param_1 + 0x458) = 0;
  iVar1 = FUN_0053bdeb(*(undefined4 *)(DAT_00a799b4 + 0x58),1,&local_14);
  local_c = 0;
  local_8 = 0;
  if (-1 < iVar1) {
    uVar2 = FUN_0053c372(&local_c);
    if (((-1 < (int)(uVar2 | 0x10000000)) && (local_14 == local_c)) && (local_10 == local_8)) {
      *(undefined1 *)(param_1 + 0x458) = 1;
    }
  }
  return;
}

