// FUN_004c75d4 at 004c75d4

void FUN_004c75d4(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar4;
  int extraout_EDX;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar2 = FUN_0057bb80(&DAT_007a9448);
  if (iVar2 != 0) {
    bVar1 = FUN_004c6e86();
    puVar5 = DAT_007a92fc;
    if (CONCAT31(extraout_var,bVar1) != 0) {
      DAT_007989f0 = 0;
      puVar4 = DAT_007a92f8;
      while ((puVar4 != puVar5 && (DAT_007989f0 < 10))) {
        iVar2 = FUN_004c4138();
        puVar4 = extraout_ECX;
        if (iVar2 != 0) {
          (&DAT_007989f4)[DAT_007989f0 * 2] = *extraout_ECX;
          iVar2 = FUN_004c4138();
          *(undefined1 *)(extraout_EDX + 4) = *(undefined1 *)(*(int *)(iVar2 + 0x270) + 0x17c);
          DAT_007989f0 = DAT_007989f0 + 1;
          puVar4 = extraout_ECX_00;
        }
        puVar4 = puVar4 + 0x2e;
      }
      iVar7 = 1;
      uVar6 = 0x54;
      puVar5 = &DAT_007989f0;
      puVar4 = &DAT_00798a48;
      for (iVar2 = 0x15; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar3 = FUN_004c5e2a((undefined4 *)0x0);
      FUN_004c2682(9,uVar3,uVar6,iVar7);
    }
  }
  return;
}

