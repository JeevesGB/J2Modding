// FUN_00456335 at 00456335

/* WARNING: Removing unreachable block (ram,0x00456462) */

void __fastcall FUN_00456335(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  
  if (*(int *)(DAT_007a08e8 + 0x414) == 0) {
    piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x48) + 0x28);
    local_c = piVar1[1] - *piVar1 >> 2;
  }
  else {
    local_c = 1;
  }
  if (local_c != 0) {
    do {
      FUN_0044aeeb(*(void **)(param_1 + 8),&DAT_0071ee68,-1);
      FUN_0044aeeb(*(void **)(param_1 + 8),"SPEEDNUMTEXT",-1);
      iVar2 = FUN_0044aeeb(*(void **)(param_1 + 8),&DAT_0071ee80,-1);
      if (iVar2 != 0) {
        FUN_00564870(iVar2,-1);
      }
      FUN_0044aeeb(*(void **)(param_1 + 8),"GEARS",-1);
      iVar2 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x28) == iVar2 * 0x2c + *(int *)(param_1 + 0x24)) {
        uVar3 = ((uint)(iVar2 * 3) >> 1) + 1;
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        FUN_00457754(uVar3);
      }
      iVar2 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar2 + 0x2c;
      if (iVar2 != 0) {
        FUN_004572f1();
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

