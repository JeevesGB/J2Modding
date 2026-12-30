// FUN_00504708 at 00504708

undefined4 __fastcall FUN_00504708(int param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  bool bVar5;
  int iStack_1c;
  uint auStack_14 [4];
  
  piVar3 = DAT_007a08e8;
  *(undefined4 *)(param_1 + 0x104) = 0;
  (**(code **)(**(int **)(*(int *)(piVar3[0x13] + 8) + 8) + 4))(param_1 + 0xcc);
  auStack_14[1] = 0;
  FUN_004181f5();
  FUN_0042a282((int)auStack_14);
  piVar3 = DAT_007a08e8;
  *(undefined4 *)(DAT_007a08e8[0xe9] + 0x810) = 0;
  iStack_1c = 0;
  auStack_14[0] = (uint)(*(int *)(param_1 + 0x24) != 0);
  if (0 < (int)(*(int *)(piVar3[0x22] + 0xc) - *(int *)(piVar3[0x22] + 8) & 0xfffffffcU)) {
    do {
      if (iStack_1c < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00466e86(iStack_1c);
      }
      pvVar1 = *(void **)(iVar2 + 0x2a8);
      bVar5 = pvVar1 != *(void **)(param_1 + 0x24);
      iVar2 = 0;
      piVar3 = (int *)FUN_005169e2();
      if (0 < (int)(piVar3[1] - *piVar3 & 0xfffffffcU)) {
        do {
          piVar3 = (int *)FUN_005169e2();
          if ((pvVar1 == *(void **)(*piVar3 + iVar2 * 4)) &&
             ((auStack_14[0] == 0 || (pvVar1 != *(void **)(param_1 + 0x20))))) {
            bVar5 = false;
            break;
          }
          iVar2 = iVar2 + 1;
          piVar3 = (int *)FUN_005169e2();
        } while (iVar2 < piVar3[1] - *piVar3 >> 2);
      }
      if (bVar5) {
        FUN_00466ab8(pvVar1);
      }
      iStack_1c = iStack_1c + 1;
    } while (iStack_1c < *(int *)(DAT_007a08e8[0x22] + 0xc) - *(int *)(DAT_007a08e8[0x22] + 8) >> 2)
    ;
  }
  auStack_14[0] = *(uint *)(param_1 + 0x24);
  if (auStack_14[0] == 0) {
    FUN_0045eb9e((undefined4 *)(param_1 + 0x28));
  }
  else {
    puVar4 = *(uint **)(param_1 + 0x28);
    while (puVar4 != *(uint **)(param_1 + 0x2c)) {
      if (*puVar4 == auStack_14[0]) {
        puVar4 = puVar4 + 1;
      }
      else {
        if (*puVar4 != 0) {
          FUN_0041bca0();
        }
        FUN_004c09d0(param_1 + 0x28);
      }
    }
    FUN_0042a40b();
    FUN_0045ebcb();
  }
  FUN_0056e3b0(*(int *)(param_1 + 0xa8));
  FUN_004ce916(DAT_007a08e8);
  piVar3 = (int *)FUN_0049d673();
  FUN_005b06e0(*(void **)(*piVar3 + 0x24),0x455ac000);
  FUN_0040c332((int *)auStack_14);
  return 1;
}

