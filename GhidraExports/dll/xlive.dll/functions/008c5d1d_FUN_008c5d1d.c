// FUN_008c5d1d at 008c5d1d

undefined4 __thiscall FUN_008c5d1d(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (*param_2 == 0x44c) {
    if ((*(int *)(param_1 + 0x30) == 1) || (*(int *)(param_1 + 0x30) == 2)) {
      if (*(int *)(param_1 + 0x58) == 0x3e5) {
        if (*(int *)(param_1 + 0x30) == 1) {
          uVar1 = (uint)(*(int *)(param_1 + 0x5c) * 100) / *(uint *)(param_1 + 0x78);
        }
        else {
          uVar1 = (uint)(*(int *)(param_1 + 0x5c) * 100) / *(uint *)(param_1 + 0x3c);
          if (*(int *)(param_1 + 0x5c) != 0) {
            *(undefined4 *)(param_1 + 0x74) = 1;
          }
        }
        FUN_00939d78(*(undefined4 *)(param_1 + 0x20),uVar1);
      }
      else {
        if (*(int *)(param_1 + 0x30) != 1) {
          Ordinal_1083((int *)(param_1 + 0x58),param_1 + 0x78,0);
        }
        *(undefined4 *)(param_1 + 0x30) = 0;
        FUN_00557018(*(undefined4 *)(param_1 + 0x10),1);
        FUN_00557018(*(undefined4 *)(param_1 + 0x18),0);
        if ((*(byte *)(param_1 + 0x34) & 2) != 0) {
          FUN_00557018(*(undefined4 *)(param_1 + 0x14),1);
        }
        FUN_00939d78(*(undefined4 *)(param_1 + 0x20),100);
        FUN_0093accb(*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(DAT_00a7b5a4 + 0x58));
      }
    }
    *param_3 = 1;
  }
  return 0;
}

