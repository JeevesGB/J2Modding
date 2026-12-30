// FUN_004d9fa5 at 004d9fa5

void __fastcall FUN_004d9fa5(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_004fa696();
  if (iVar1 != 0) {
    iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 0x60),0,&local_8,&local_c);
    while (iVar1 != 0) {
      iVar1 = 0;
      if (local_8 == 10) {
        uVar2 = 0;
        if (*(int *)(param_1 + 0xc) != 0) {
          do {
            FUN_004db2ac(*(undefined4 *)(param_1 + 0x24));
            FUN_004d8c88(uVar2);
            if (*(int *)(*(int *)(param_1 + 0x38) + 0x10 + iVar1) != 0) {
              FUN_004d9ed4();
            }
            uVar2 = uVar2 + 1;
            iVar1 = iVar1 + 0x168;
          } while (uVar2 < *(uint *)(param_1 + 0xc));
        }
      }
      else if (local_8 == 0xe) {
        if (*(int *)(*(int *)(param_1 + 0x38) + 0x10) != 0) {
          FUN_004d9ed4();
        }
      }
      else if ((0x4000001 < local_8) && (local_8 < 0x4000004)) {
        FUN_004d8c88(0);
      }
      iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 0x60),0,&local_8,&local_c);
    }
  }
  return;
}

