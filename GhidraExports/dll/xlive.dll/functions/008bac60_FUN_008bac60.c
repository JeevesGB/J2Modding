// FUN_008bac60 at 008bac60

int __fastcall FUN_008bac60(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 1;
  iVar1 = FUN_0053d822();
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(*(int *)(param_1 + 0x268) + 0x28) != 0)) {
    do {
      if (local_8 == 0) {
        return 0;
      }
      iVar1 = FUN_008b6988(uVar2);
      if ((iVar1 == 0x20) || (iVar1 == 0x40)) {
        local_c = -1;
        local_10 = -1;
        iVar1 = FUN_008a2dea(uVar2);
        iVar1 = FUN_009cfa47(*(undefined4 *)(iVar1 + 0x30),0,&local_c,&local_10,0,0);
        if ((iVar1 < 0) || (iVar1 = FUN_009cf8d2(local_c,local_10), iVar1 != 0)) {
LAB_008bad4c:
          local_8 = 0;
        }
      }
      else if (iVar1 == 2) {
        local_c = -1;
        local_10 = -1;
        iVar1 = FUN_008a2dea(uVar2);
        iVar1 = FUN_009cfa47(*(undefined4 *)(iVar1 + 0x30),0,&local_c,&local_10,0,0);
        if ((iVar1 < 0) ||
           (((FUN_004e3476(&local_14), local_c == 8 || (local_14 == 8)) &&
            ((iVar1 = FUN_009cf8d2(local_c,local_10), iVar1 != 0 || (local_10 == 0xff))))))
        goto LAB_008bad4c;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(*(int *)(param_1 + 0x268) + 0x28));
  }
  return local_8;
}

